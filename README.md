# WikiBox

An offline Wikipedia reader and shared notes hub for the **Waveshare ESP32-C6-LCD-1.47** with a microSD card.

Put the full English Wikipedia on a card, plug it into the board, and anyone nearby can join its open WiFi network to read articles on their phone. Visitors can star paragraphs and leave short notes that everyone else on the hub can see. The board's small screen shows the latest notes and lets you read offline without a phone.

> Article text is from Wikipedia, licensed under [CC BY-SA 4.0](https://creativecommons.org/licenses/by-sa/4.0/).

---

## Features

### Reading
- **Search** article titles by typing the start of a title.
- **Surprise me** opens a random article.
- **Contents list** at the top of each article, with links to each section.
- **Tap a paragraph** to select it.

### Shared notes
- **Star a paragraph** to mark it as a favourite.
- **Add a note** to any paragraph. Notes are visible to every visitor.
- **Name field** lets you sign notes. It's optional and not verified, so anyone can use any name.
- **Notes page** lists every visible note, newest first, with the paragraph text.
- **Export** downloads all notes as a Markdown file, including the paragraph text and attribution.

### Word filter
- Blocks offensive words in notes and names before they're saved.
- Catches common tricks such as `sh1t`, `f@ck`, and spaced-out `f u c k`.
- Only matches short words as whole words, so `class` is not blocked.
- The word list is in `WikiBox.ino` under `BLOCKED_WORDS`, and you can edit it.

### Abuse protection
- **Rate limit:** each phone can make one change every 8 seconds.
- **Length caps:** notes are up to 280 characters, names up to 20.
- **Hub size limit:** up to 200 shared notes, to keep the card and the board manageable.
- **Safe saves:** notes are written to a temporary file first, so a power cut is less likely to wipe them.

### Admin tools
- **Admin mode** is opened with a PIN from the Admin button.
- **Hide note** removes a note from the phone pages and the device without deleting it.
- **Scan for blocked words** hides any existing notes that match the filter.

### On the device
- **Splash screen** shows the hub name and the number of connected phones.
- **Blue flash** on the screen and LED when a new phone connects.
- **Surprise article:** a short press on the splash opens a random article.
- **Contents screen:** lists the sections of the article, so you can jump to one.
- **Notes screen:** scroll through the latest visible notes, and open one to read it.
- **Screen sleep:** the screen turns off after 30 seconds without a button press. Any press wakes it.
- **Status LED:** green if the card is working, red if it isn't.

### Hub pages
- **Welcome message** on the phone page, set in the sketch.
- **Licence line** in the footer, to credit Wikipedia.

---

## Hardware

- **Board:** Waveshare ESP32-C6-LCD-1.47 (non-touch version, ST7789 display)
- **Storage:** microSD card, formatted FAT32. A 64 GB card is used for the full English Wikipedia.
- **Input:** the BOOT button. Short press to move, long press (about 0.7 s) to select.
- **Power:** USB-C.

Pins are set for the Waveshare board as listed in its documentation. The SD card shares the SPI bus with the screen.

---

## Software you need

- [Arduino IDE](https://www.arduino.cc/en/software), version 2.x
- **esp32 by Espressif** board package, version 3.x (install from Boards Manager, then select *ESP32C6 Dev Module*)
- **GFX Library for Arduino** by moononournation (install from Library Manager)
- On a Mac, the command line tools that include `bzcat`, `awk`, `perl` and `sort`

---

## Setup

### 1. Flash the board

1. Create a sketch folder called `WikiBox`.
2. Put `WikiBox.ino` in it, and add a second tab called `web_page.h`.
3. In the IDE, set **Tools → USB CDC On Boot** to **Enabled** so the Serial Monitor works.
4. Click **Upload**.

### 2. Prepare the SD card

Format the card as **FAT32** and name it `WIKI`. On a Mac, use Disk Utility (choose MS-DOS (FAT)), or Terminal:

    diskutil eraseDisk FAT32 WIKI MBRFormat /dev/diskN

Replace `diskN` with the disk number shown by `diskutil list`. Check the number carefully, because erasing the wrong disk deletes its data.

### 3. Build the wiki data

Use `tools/build_wiki.sh` to convert a Wikipedia dump into the card's files.

Try the small Simple English dump first:

    curl -L https://dumps.wikimedia.org/simplewiki/latest/simplewiki-latest-pages-articles.xml.bz2 | ./tools/build_wiki.sh /Volumes/WIKI/WIKI 2000

Then the full English dump, which takes many hours and needs about 25 GB of download:

    curl -L https://dumps.wikimedia.org/enwiki/latest/enwiki-latest-pages-articles.xml.bz2 | ./tools/build_wiki.sh /Volumes/WIKI/WIKI

Use `caffeinate -i` in front of the command to stop the Mac sleeping during the run.

The script writes `A000.DAT`, `A001.DAT` and so on (each under 1 GB), plus `index.idx`. The card should look like this:

    WIKI/
    ├── A000.DAT
    ├── A001.DAT
    ├── ...
    └── index.idx

### 4. Use it

1. Insert the card and power the board. The LED flashes green if the card is working.
2. On a phone, join the open **WikiBox** WiFi network.
3. A sign-in page should open. If not, go to `http://192.168.4.1`.
4. Search, read, star paragraphs, and leave notes.

---

## Configuration

Settings are at the top of `WikiBox.ino`:

| Setting | What it does | Default |
|---|---|---|
| `HUB_NAME` | Name shown on the phone page | `WikiBox` |
| `HUB_WELCOME` | Welcome text on the phone page | (see sketch) |
| `HUB_LICENCE` | Licence line in the footer | CC BY-SA 4.0 credit |
| `ADMIN_PIN` | PIN for admin mode | `4821`, **change this** |
| `AP_SSID` | Name of the WiFi network | `WikiBox` |
| `HUB_MAX_NOTES` | Most notes the hub keeps | `200` |
| `HUB_NOTE_MAX` | Characters per note | `280` |
| `HUB_NAME_MAX` | Characters per name | `20` |
| `POST_COOLDOWN_MS` | Time between changes from one phone | `8000` |
| `SLEEP_AFTER_MS` | Screen off after this idle time | `30000` |
| `BLOCKED_WORDS` | Words rejected in notes and names | (see sketch) |

---

## How the data is stored

| File | Contents |
|---|---|
| `A000.DAT`, `A001.DAT`, ... | Article text, one paragraph per line. Headings start with `#`. |
| `index.idx` | Sorted list of titles. Each entry is 76 bytes: title, length, offset, file number. |
| `notes.txt` | Shared notes, one per line, tab-separated: title, paragraph, favourite, hidden, author, note. |

Notes are tied to a paragraph number. If you rebuild the wiki data with different settings, paragraph numbers may shift, so existing notes could point at the wrong text. Keep the same build if you want notes to stay accurate.

---

## Limits and known issues

- **Non-ASCII text** is shown as `?` on the device, because its built-in font is ASCII only. Phones show full text.
- **Cleaning is rough.** Wikipedia's markup is removed with pattern matching, so some infobox and table leftovers get through.
- **Search matches the start of titles.** Searching "Einstein" finds nothing, but "Albert Einstein" works.
- **Coverage is partial on the full dump** if the card runs out of room before the end of the dump. The script stops at a size cap, 55 GB by default.
- **No accounts.** Names are self-declared, and anyone can post under any name.
- **Open network.** The WiFi has no password, so anyone in range can join. The admin PIN is sent in plain text.
- **Word filter** is a basic list, not a complete moderation system. It can miss new slang and can block some innocent words.
- **Single device.** The board serves one request at a time, so many phones at once may feel slow.
- **Notes are only tied to paragraph numbers,** so rebuilding the data can shift them.

---

## Troubleshooting

- **"NO WIKI ON SD CARD" or red LED:** check the card is FAT32, named `WIKI`, and that `WIKI/index.idx` sits at the top level of the card. Check the Serial Monitor at 115200 for `SD OK` or `SD FAILED`.
- **Phone shows "Cannot reach WikiBox":** make sure the phone is joined to the WikiBox network and the board is powered.
- **Upload fails with "Multiple libraries were found for SD.h":** remove duplicate copies of the SD or GFX libraries from your Arduino `libraries` folder.
- **Admin PIN doesn't work:** the PIN is the value of `ADMIN_PIN` in the sketch, uploaded to the board.

---

## Roadmap

Ideas for later, not yet built:

- Bookmark the last article on the device
- Brightness control from the phone page or a long press
- Recent articles list
- Dark mode and font size options
- Battery level on the splash screen (needs a LiPo)
- Search by typing letters on the device

---

## Project layout

    WikiBox/
      WikiBox.ino        Device firmware: SD reading, notes, word filter, screen, web server
      web_page.h         Phone web page: search, reading, notes, export, admin
    tools/
      build_wiki.sh     Builds the data files from a Wikipedia dump (macOS)

---

## Licence

The code in this repository is released under the MIT licence unless stated otherwise. Wikipedia article text is licensed under CC BY-SA 4.0 and belongs to its authors. Any copy of the article text must keep that licence and credit Wikipedia.

Wikipedia and the Wikipedia logo are trademarks of the Wikimedia Foundation. This project doesn't use the logo.
