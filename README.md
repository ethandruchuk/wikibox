# WikiPoint: Offline Wikipedia on an ESP32-C6 Board

**WikiPoint is a small, battery-friendly offline Wikipedia reader and shared notes hub built on the Waveshare ESP32-C6-LCD-1.47 with a microSD card.** Anyone nearby joins its open WiFi network, reads articles on their phone, and leaves short notes that every visitor can see. The board's screen shows the hub name and how many phones are connected.

WikiPoint is an independent project. It is not endorsed by or affiliated with the Wikimedia Foundation.

---

## Contents

- [At a glance](#at-a-glance)
- [Features](#features)
- [What you need](#what-you-need)
- [Setup](#setup)
- [Configuration](#configuration)
- [How it works](#how-it-works)
- [Frequently asked questions](#frequently-asked-questions)
- [Limitations](#limitations)
- [Troubleshooting](#troubleshooting)
- [Roadmap](#roadmap)
- [Licence and attribution](#licence-and-attribution)

---

## At a glance

| | |
|---|---|
| **What it is** | An offline Wikipedia reader and shared notes hub |
| **Hardware** | Waveshare ESP32-C6-LCD-1.47, microSD card (FAT32) |
| **Visitors use** | Any phone or laptop with WiFi and a browser |
| **Internet needed** | No. The board creates its own WiFi network |
| **Article text** | Wikipedia, licensed under CC BY-SA 4.0 |
| **Code licence** | See [Licence and attribution](#licence-and-attribution) |

---

## Features

### On the phone (web interface)

- **Home page** with a "Today's pick" article, the same for everyone on the same day.
- **Discover feed** of article cards with a short excerpt, loading more as you scroll. "New mix" gives a fresh selection.
- **Interesting-article filter** that skips short stubs, "List of" and "Index of" pages, and disambiguation pages.
- **Search by title** from the start of the title, plus **Surprise me** for a random article.
- **Contents box** beside each article, with links to every section.
- **Star a paragraph** to mark it as a favourite.
- **Add a note** to any paragraph. Notes are shared with everyone on the hub.
- **Notes page** with every visible note, newest first.
- **Export notes** as a Markdown file, with the paragraph text, source links, and attribution.
- **Admin mode** for hiding notes and scanning for blocked words.
- **Attribution on every article**, with a link to the original Wikipedia page and the CC BY-SA 4.0 licence.

### On the board

- **Splash screen** shows "WikiPoint" and the number of connected phones. It drifts slowly across the screen, bouncing off the edges, so the screen doesn't burn in.
- **Blue flash** on the screen and LED when a new phone connects.
- **Random article** with a short press on the splash screen.
- **Contents screen** for jumping between article sections.
- **Notes screen** for reading the latest shared notes.
- **Auto sleep:** the screen turns off after 30 seconds without a button press. Any press wakes it.
- **Status LED:** green if the card and wiki data are found, red if not.

### Moderation and safety

- **Word filter** blocks offensive words in notes and names before they're saved. It catches simple tricks such as `sh1t`, `f@ck`, and spaced-out letters.
- **Rate limit:** each phone can make one change every 8 seconds.
- **Length limits:** notes up to 280 characters, names up to 20.
- **Hub size limit:** up to 200 shared notes, to keep the card manageable.
- **Admin PIN** protects hiding and scanning. Change the default before you use the hub.

---

## What you need

- A **Waveshare ESP32-C6-LCD-1.47** board (the non-touch version with the ST7789 display)
- A **microSD card**, formatted as **FAT32**. A 64 GB card holds the full English Wikipedia build.
- A **USB-C cable** and a power source
- A computer with the **Arduino IDE 2.x** (Windows, Mac, or Linux)
- For building the wiki data: a **Mac or Linux computer** with `bzcat`, `awk`, `perl`, and `sort`. These come with macOS and most Linux systems.

**Arduino IDE setup**

1. In **Boards Manager**, install **esp32 by Espressif** (version 3.x). Select **ESP32C6 Dev Module**.
2. In **Library Manager**, install **GFX Library for Arduino** by moononournation.
3. Set **Tools → USB CDC On Boot** to **Enabled**, so the Serial Monitor works.

---

## Setup

### Step 1: Flash the board

1. Create a sketch named **WikiPoint**. Its folder must have the same name as the `.ino` file.
2. Paste `WikiPoint/WikiPoint.ino` into the main tab.
3. Add a new tab named `web_page.h` and paste `WikiPoint/web_page.h` into it.
4. Change `ADMIN_PIN` near the top of the sketch.
5. Click **Upload**.

Each time you change `web_page.h`, upload the sketch again. The web page is compiled into the board.

### Step 2: Prepare the SD card

Format the card as **FAT32** and name it `WIKI`.

On a Mac, open Disk Utility, choose **MS-DOS (FAT)**, and erase the card. Check the result in Terminal:

```bash
diskutil info /Volumes/WIKI | grep "File System"
```

It should say `MS-DOS FAT32`. If it doesn't, erase again with Terminal:

```bash
diskutil list                                  # find the card's disk number
sudo diskutil eraseDisk FAT32 WIKI MBRFormat /dev/diskN
```

Replace `diskN` with your card's disk number. Erasing the wrong disk deletes its data, so check the number carefully.

### Step 3: Build the wiki data

Use `tools/build_wiki.sh` to convert a Wikipedia dump into the files the board reads.

Test with the small Simple English dump first:

```bash
cd ~/wikipoint
curl -L https://dumps.wikimedia.org/simplewiki/latest/simplewiki-latest-pages-articles.xml.bz2 | ./tools/build_wiki.sh /Volumes/WIKI/WIKI 2000
```

Then build the full English Wikipedia. The download is about 25 GB and the run takes many hours. Use `caffeinate -i` so the Mac doesn't sleep:

```bash
curl -L https://dumps.wikimedia.org/enwiki/latest/enwiki-latest-pages-articles.xml.bz2 | caffeinate -i ./tools/build_wiki.sh /Volumes/WIKI/WIKI
```

The card should then contain:

```
WIKI/
├── A000.DAT
├── A001.DAT
├── ...
└── index.idx
```

### Step 4: Start WikiPoint

1. Insert the card and power the board. The LED flashes green if the wiki is found.
2. The splash shows the hub name and the number of phones connected.
3. On a phone, join the open **WikiPoint** network. Your phone may open a sign-in page automatically. If it doesn't, go to `http://192.168.4.1`.
4. Browse Home, search, read, star paragraphs, and leave notes.

---

## Configuration

Settings are at the top of `WikiPoint/WikiPoint.ino`.

| Setting | What it does | Default |
|---|---|---|
| `HUB_NAME` | Hub name shown on the phone page | `WikiPoint` |
| `HUB_WELCOME` | Welcome text on the Home page | Short welcome message |
| `HUB_LICENCE` | Licence and independence line in the footer | CC BY-SA 4.0 credit |
| `ADMIN_PIN` | PIN for admin mode | `4821`. **Change it.** |
| `AP_SSID` | Name of the WiFi network | `WikiPoint` |
| `HUB_MAX_NOTES` | Most shared notes the hub keeps | `200` |
| `HUB_NOTE_MAX` | Characters per note | `280` |
| `HUB_NAME_MAX` | Characters per visitor name | `20` |
| `POST_COOLDOWN_MS` | Time between changes from one phone | `8000` |
| `SLEEP_AFTER_MS` | Screen turns off after this idle time | `30000` |
| `BLOCKED_WORDS` | Words rejected in notes and names | Short starter list |
| `BOUNCE_STEP_MS` | Speed of the drifting splash (lower is faster) | `40` |

---

## How it works

WikiPoint has two parts that share the same SD card.

**The wiki data** is written by `build_wiki.sh` from a Wikipedia XML dump:

- `A000.DAT`, `A001.DAT`, and so on hold the article text, one paragraph per line. Each file stays under 1 GB, because FAT32 can't store larger files.
- `index.idx` is a sorted list of article titles. Each entry is 76 bytes: the title, the length, the position in the data file, and the file number. The board finds articles with a binary search, so it never loads the whole index.

**The shared notes** are stored in `notes.txt`, one paragraph per line, with tab-separated fields: title, paragraph number, favourite flag, hidden flag, author, and note text. Notes are saved to a temporary file first, so a power cut is less likely to lose them.

The board runs a small web server and a captive-portal DNS service on its own WiFi network. The web page is stored in the firmware, and it calls a few JSON endpoints such as `/api/daily`, `/api/feed`, `/api/search`, and `/api/save`.

---

## Frequently asked questions

### Is WikiPoint affiliated with Wikipedia or the Wikimedia Foundation?

No. WikiPoint is an independent project and is not endorsed by or affiliated with the Wikimedia Foundation. The article text comes from Wikipedia and is licensed under CC BY-SA 4.0. Wikipedia is a trademark of the Wikimedia Foundation, and it's named in WikiPoint only to identify the source of the text.

### Can I use the Wikipedia logo on WikiPoint?

WikiPoint doesn't use the Wikipedia logo or globe. It uses its own pin mark. The Creative Commons licence covers the article text, not Wikimedia's trademarks, so any use of Wikimedia marks needs permission from the Wikimedia Foundation.

### Does WikiPoint need internet access?

No. The board creates its own WiFi network, and all articles are read from the SD card. Internet access is only needed to download a Wikipedia dump when you build the card.

### How much of Wikipedia fits on the card?

The build script stops at a size cap of 55 GB of text by default, which fits on a 64 GB card with room to spare. You can change the cap with the third argument to `build_wiki.sh`. The full English dump doesn't always fit completely at this cap, so the build may stop partway through the dump.

### Why does my phone show "Not Secure"?

The board serves pages over plain HTTP, without a security certificate, so iOS and Android label the connection "Not Secure." This is normal for local devices, and the board never asks for a password or personal information.

### Can visitors use WikiPoint without an app?

Yes. Visitors only need a browser. When they join the WiFi, a sign-in page usually opens automatically. Otherwise, they can go to `http://192.168.4.1`.

### Why is "Today's pick" the same for everyone?

The board has no clock, so the phone sends the date and the board chooses an article based on that date. Everyone on the hub sees the same pick on the same day.

### Can I change the language?

WikiPoint reads whatever Wikipedia dump you use. The device font only shows ASCII characters, so accented or non-Latin text appears as `?` on the board's screen. Phones show the full text.

### Is there a way to remove a bad note?

Yes. Turn on admin mode with the admin PIN. You can hide individual notes, or use **Scan for blocked words** to hide every note that matches the filter. Hidden notes stay in the file, but visitors can't see them.

### How many phones can use it at once?

The board handles one request at a time, and the exact limit depends on the board and the network. Test with the number of phones you expect before relying on it for a crowd.

### How far does the WiFi reach?

The onboard antenna is small. As a rough estimate, expect around 20 to 30 metres indoors through one or two walls, and more in an open space. Thick walls and metal shelving reduce range. Test the spot where you'll place the board.

### Is WikiPoint free to use?

Yes. The project is free and non-commercial. See the licence section for the terms that apply to the code and the article text.

### Is there a simpler alternative?

If you only need offline Wikipedia on a laptop or a Raspberry Pi, Kiwix is a mature, free option that can hold much more content. WikiPoint is aimed at small, shared, public spaces where visitors can read and leave notes on a physical device.

---

## Limitations

- **Cleaning is approximate.** Wikipedia's markup is removed with pattern matching. Some tables, infobox leftovers, and `<ref>` tags can still appear in full article pages. Excerpts on the board and in the feed strip most of them.
- **Search matches the start of titles.** Searching "Einstein" finds nothing, but "Albert Einstein" works.
- **The build script runs on macOS and Linux only.** Windows users can run it under WSL.
- **Coverage on the full dump can be partial** if the card reaches the size cap first.
- **The board's font is ASCII only.** Accented letters show as `?` on the screen.
- **Names are self-declared.** Anyone can post under any name.
- **The WiFi network is open,** so anyone in range can join it. The admin PIN is sent in plain text.
- **The word filter is basic.** It's a starting point, not a full moderation system, and it can miss new slang or block innocent words.
- **Notes are tied to paragraph numbers.** If you rebuild the wiki data with different settings, existing notes may point at different text.

---

## Troubleshooting

**The LED is red, or the splash doesn't show a wiki.**
Check that the card is FAT32 and named `WIKI`, and that `WIKI/index.idx` sits at the top level of the card. Open the Serial Monitor at 115200 baud and look for `SD OK` or `SD FAILED`.

**The phone page says "Cannot reach WikiPoint".**
Check that the phone is joined to the WikiPoint network and that the board has power. Reload the page.

**Upload fails with "Multiple libraries were found for SD.h".**
Remove duplicate copies of the SD or GFX libraries from your Arduino `libraries` folder, then restart the IDE.

**Admin PIN doesn't work.**
The PIN is the value of `ADMIN_PIN` in the sketch that's on the board. Make sure you uploaded the sketch after changing it.

**The splash flickers.**
Increase `BOUNCE_STEP_MS` to 60 or 80.

**The page looks old after an edit.**
Upload the sketch again. `web_page.h` is compiled into the firmware, so editing the file alone doesn't change the board.

---

## Roadmap

Ideas not yet built:

- Bookmark the last article on the board
- Brightness control from the phone page or a long press on the board
- Battery level on the splash (needs a LiPo battery)
- Better cleaning of Wikipedia markup at build time
- Topic-based discovery, so the feed can favour particular subjects

---

## Project layout

```
WikiPoint/
  WikiPoint.ino      Board firmware: SD reading, shared notes, word filter, screen, web server
  web_page.h         Phone web interface: home, search, article, notes, export, admin
tools/
  build_wiki.sh      Builds the wiki data files from a Wikipedia XML dump
```

---

## Licence and attribution

**Article text:** Wikipedia article text is licensed under the [Creative Commons Attribution-ShareAlike 4.0 licence](https://creativecommons.org/licenses/by-sa/4.0/) (CC BY-SA 4.0). Every article on WikiPoint links to its original Wikipedia page and credits the source. Any copy or adaptation of the article text must keep this licence and credit Wikipedia.

**Code:** the WikiPoint firmware, web interface, and build script are released under the terms in the `LICENSE` file in this repository.

**Trademarks:** Wikipedia and the Wikimedia logos are trademarks of the Wikimedia Foundation. WikiPoint doesn't use them. WikiPoint is an independent project and is not endorsed by or affiliated with the Wikimedia Foundation.
