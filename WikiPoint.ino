/*
 * WikiPoint - offline Wikipedia reader and shared notes hub
 * ESP32-C6-LCD-1.47 (ST7789 172x320) + microSD
 * Board: ESP32C6 Dev Module (esp32 by Espressif 3.x)
 * Library: GFX Library for Arduino (moononournation)
 * Tabs: WikiPoint.ino and web_page.h
 * Not endorsed by or affiliated with the Wikimedia Foundation.
 ⣿⣿⡉⠯⠹⠙⠻⠋⠍⠻⣿⣿⢿⣻⣻⠹⣿⡞⣿⣿⣿⣿⣻⢿⣿⡻⣽⢿⢿⡹⣟⡿⣿⢿⣎⡟⢯⡝⢿⢻⡟⣿⡻⡝⠳⣸⢛⠟⣻⡿⣟⡉⠏⣝⣻⣿⣿⡿⠛⢡⠄⠀⢘⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⡳⢠⢆⡰⠂⠀⠈⠻⢿⣿⣿⣾⣿⡇⢿⣟⣿⣟⣿⣿⣽⣯⣞⡝⡳⢮⡒⠉⠐⠙⠚⢷⣮⠟⠢⠈⠀⠀⠉⠘⠻⠍⠃⠛⢿⡶⣼⣛⢦⠹⣘⣼⣿⣿⠏⠀⠀⢀⣠⣴⠿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣷⣝⣾⡁⢀⠠⠀⠠⣤⡘⢿⣿⣿⣧⠸⣧⠹⣿⡾⣿⣿⡽⡻⠄⠉⠃⠀⠀⠀⠀⠀⠀⠀⠈⠀⠀⠀⠀⠀⠀⠀⠤⡀⠈⠰⠳⢧⣏⠌⠡⣎⣭⣿⠃⠀⣠⡶⠛⠉⠠⢴⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⡷⢥⠂⡤⠄⣄⡉⢳⣮⠙⣿⣿⡆⢿⡀⢿⣿⣄⣿⣷⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠁⠀⠀⠙⡚⠄⠂⣲⠿⠟⠁⢀⡔⠉⠀⠀⠀⠀⠀⠘⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⣝⠢⢀⠀⠀⠈⠙⠷⢶⣆⠈⠿⣿⣿⣷⡾⢿⣿⡀⢿⣃⠈⠀⡀⢆⠄⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⣠⢄⡀⡀⢼⡱⢦⣿⠃⠀⠀⠀⠈⠀⠀⠀⠀⠀⠀⠀⠀⣘⠿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⡿⡄⠀⠀⠀⠀⠀⠀⠀⠉⣌⣄⠘⠛⠁⠀⠘⢿⣿⣾⠿⠌⠂⢉⠆⠂⠀⠀⠀⠀⠀⠀⠀⣀⣀⣀⡀⠀⠀⠐⠣⠞⠰⠬⠻⠟⠁⠀⠀⠀⣀⣠⣆⠀⠀⠀⠀⠀⠀⠀⠈⠿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣻⣿⣿⣻⡇⠀⠛⠄⠀⠀⠀⠀⣀⠀⠀⠀⠀⠀⠀⠀⠀⠛⠿⠀⠀⠀⠠⠘⠀⠀⢀⣠⣤⣿⣿⣿⣿⡿⠿⠿⣿⣧⣤⣤⣄⡀⠀⠀⠀⠀⣀⣤⣿⣿⣿⣿⣿⣄⠀⠀⡀⠀⠠⡜⠃⠘⡛⠻⠿⣿⣿⣿⣿⣿⣿⣿⣿
⣶⣷⣶⣶⣿⣿⡄⠀⠀⠀⠀⠀⠀⠁⣠⣶⣶⣶⣶⣶⣤⣀⠀⠀⠀⠀⠀⠀⠀⣠⣶⠟⠋⠁⠁⠀⠀⠀⠀⠐⡀⢀⠀⡀⠡⢉⠻⣷⡄⣰⣿⣿⣿⣿⣿⣿⣿⣿⣿⣯⠄⠐⠀⢾⣷⢾⣶⣶⣿⠾⢿⣿⣿⣿⣿⣿⣿⣿
⠋⠉⠁⠉⠙⢫⣇⠀⢀⡠⠀⠀⢠⣿⣿⣿⣿⣿⣿⣿⣻⣿⣿⣴⡆⠀⠀⠀⣴⡿⢁⢂⡐⢀⡆⡁⢠⠄⡀⢄⡀⢂⡐⣤⣱⣦⣶⡸⣷⠘⣿⣿⣟⣛⣿⣟⣻⣿⣿⣿⣧⡄⠀⠸⣷⠾⠷⠾⣿⢃⠊⢻⣿⣿⣿⣿⣿⣿
⣿⣿⣶⣾⣿⣿⣿⠂⠀⠀⠀⢠⣿⣿⣿⣿⣿⣿⡿⢿⣿⣿⣿⣿⣷⠄⠀⣸⣿⣶⣽⣾⣿⣧⡆⡥⢃⣾⠰⢦⡘⢥⣾⣿⣿⣿⣿⣿⣿⣷⠈⢿⣿⣿⠛⠻⡿⠿⢿⣿⣿⣧⠀⢐⣻⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⢰⣿⣿⣿⣿⣿⣾⣿⣿⣿⣿⣿⣿⣿⠏⠀⢀⣿⣿⣿⣿⣿⣿⣿⣿⡼⣳⢎⣟⢦⡽⣾⣿⣿⣿⣿⣿⣿⣿⣿⣧⠀⠿⣿⣿⣿⣿⣿⣿⣿⣿⡿⡐⡀⠻⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⣼⣿⣿⣿⢿⣯⣽⣿⣦⣿⣿⡙⣿⠃⠀⢀⣼⣿⣿⣿⣿⣿⣿⣿⣿⣟⣧⣟⣾⣣⢿⣹⣿⣿⣿⣿⣿⡿⠿⠟⠋⠉⠀⠙⢿⣿⣿⣿⣿⣿⣿⣷⣵⡬⠁⠙⠻⡘⢿⣿⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⣿⣿⣿⡷⠀⢠⣿⢛⣿⣿⣾⣿⣿⣿⣿⣿⠿⠃⠀⠀⠀⠈⠿⠿⠿⠿⠿⢿⣿⣿⣿⣿⣷⢾⣿⣯⡿⣽⣿⣿⠋⠁⠀⠀⠀⠀⠀⠀⠀⠀⠨⣏⡉⠉⠉⠛⠉⠉⠁⠀⠀⠠⠤⣘⣦⣛⣿⣿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⣿⣿⡏⠁⠀⢾⣿⠘⣿⣿⣿⠿⠿⠛⠉⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠹⣿⣿⣿⣿⣿⣿⣿⣿⣿⠇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠌⣍⠓⢦⡀⢒⠒⠲⣀⠁⠲⣄⡓⣞⣳⣮⢿⣿⣿⣿⣿⣿⣿
⣿⣿⣿⣿⠟⡁⢀⠀⠀⠀⠀⠀⠈⢀⢀⡀⠀⠀⠐⠂⢤⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠙⣿⣿⣿⣿⣿⣿⣿⡟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢄⠻⣤⡝⢢⣉⠶⡱⢎⡵⢦⡽⣞⡵⡙⢮⡙⣿⣿⣿⣿⣿
⣿⣿⡿⢱⣊⢹⡡⢎⠰⠌⠛⢠⠂⢁⠂⡁⢀⠤⣦⠁⢊⠂⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠿⣿⣿⣿⣿⣟⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠰⣦⣼⣄⡂⠄⣙⢣⢾⣼⣳⣝⡾⣶⣳⡼⣼⣙⢦⡙⢶⣻⣿⣿⣿
⣿⣿⡳⠳⡜⣫⠕⢮⡱⢉⠶⣀⠡⢊⠰⢀⢠⡣⢠⡑⠠⢀⣠⡤⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢐⢻⣿⣿⣿⡈⠄⠀⠀⠀⠀⠀⠲⣤⡀⠀⠀⠀⠀⠉⠙⠻⣷⣬⣂⠌⢶⡹⢾⣽⣿⣽⣻⢶⣏⠶⣙⢮⡽⣿⣿⣿
⣿⣿⣳⡹⣜⢧⡻⣭⢳⣮⢳⠜⡬⣁⢆⠱⣊⠁⠀⢉⣾⣿⠏⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠤⡉⢾⣿⣿⣧⡹⣘⠀⠀⠀⠀⠀⠀⠈⠙⠳⣦⣄⡀⠀⠀⠀⠀⠙⠻⢿⣄⠈⠹⣾⡽⡓⢏⠻⣌⠳⢈⠖⡹⢿⣿⣿
⣿⣿⣷⠿⣾⣿⢿⣱⢿⡈⣇⠏⠀⠸⢎⡰⢀⢀⣰⣾⠿⠁⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢶⢹⣾⣿⣿⣿⣷⣹⡎⡀⠇⠀⠀⠀⠀⠀⠀⠀⠉⠀⣰⣷⡈⠁⢶⡀⠈⠹⣷⣀⠈⠿⠹⠎⠁⠀⠶⣀⠎⡈⣹⢿⣿
⣿⣿⣭⠟⡻⢞⡽⡞⢧⡹⢌⡖⣨⠗⠀⠀⣰⣿⡟⠃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⢀⡐⢎⡷⣿⣿⣿⣿⣿⣿⣳⣌⠒⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠈⠙⠻⠶⣿⣦⡀⠈⠙⠛⠿⣶⣦⣄⣠⣀⠀⡀⠀⢁⢫⣟
⣿⣿⣷⠩⠐⠋⠂⢍⢦⣡⢋⡴⠃⠀⠀⣴⡟⠋⠀⠀⠀⠊⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠠⢆⡽⣾⣽⣿⣿⣿⣿⣿⣿⣽⣻⡬⠰⡄⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠙⢿⣶⣤⣄⣀⠀⠀⠉⠁⠉⠂⠁⠒⠠⢀⡩
⣿⣿⣇⠀⠀⠀⡜⣻⢎⢧⢫⠜⠁⠀⡾⠋⠀⠀⣠⡆⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠬⡹⡔⣿⣿⣿⣿⣿⣿⣿⣿⣿⣭⣗⢣⠒⡠⠀⠀⠀⠀⠀⠉⢺⣷⣦⣞⣦⣄⣀⠀⠙⠻⢶⣄⣀⡀⠠⠖⠖⡠⠀⠀⠀⠀⠀
⣿⣿⣷⣄⡠⣰⡌⠱⢊⠆⡣⢌⠀⠈⠀⠀⣠⣼⠏⠀⠀⠀⢀⡀⠀⠀⠀⠀⠀⠀⢀⠈⣐⡧⣽⣻⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣦⣝⣶⡅⡎⢱⡀⠀⠀⠸⣷⣩⠿⢿⣿⡻⢿⣶⣄⠀⠈⠉⠛⠷⣾⣤⠀⠀⠀⠀⠀⠀
⣿⣿⣿⡷⣐⠣⡉⠁⠃⠈⠀⠀⠀⠀⣠⣾⡟⠁⠀⣠⣄⣠⡏⢀⠁⣠⠀⠀⡀⠀⡄⣮⣽⣷⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣵⣣⡎⡍⡜⣡⢿⣿⣜⡌⡹⠿⣦⡀⠙⠷⣄⡈⠛⢶⣄⡉⠉⠀⠀⠀⠀⠀
⣿⣿⣿⡷⣌⠳⡿⠛⠄⠀⠀⠀⠀⢘⣿⠋⢀⣠⣾⡿⢁⣿⠰⡀⢾⡅⢀⠶⣰⣹⣼⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣽⣮⢵⣣⣟⣿⣿⣧⡓⠜⡈⠛⢶⣄⡈⠻⢶⣦⣝⣻⣷⠀⠀⠀⠀⠀
⣿⣿⣿⣿⡧⠉⢂⣁⣤⠖⠀⢀⣤⣾⠿⢾⣿⠟⠁⣐⣎⢯⡣⣝⣿⢎⡜⣮⢳⣿⣿⣿⣿⣿⣿⣿⡿⢿⡹⣟⣿⣷⣋⠟⡜⠳⣻⢟⣿⣿⣿⣿⣿⣿⣯⣿⣾⣽⣿⡿⣽⢘⡐⢦⡀⠙⢻⣦⣄⠙⠻⣿⣿⣿⣤⡀⠀⠀
⣿⣿⣿⣋⣤⣴⡿⠋⠁⣠⣴⠟⠋⠀⣠⡾⠋⢠⣾⠇⣿⣿⢷⣿⣟⣾⣹⣽⣿⣿⣿⣿⣿⡟⣿⢳⢯⢣⠐⡡⠊⠙⢿⣆⠠⢅⡢⡙⢮⡝⣿⣿⣿⣿⣿⣿⣻⣿⣷⢿⣧⢳⡘⢦⣉⠽⣺⠞⣿⣷⣤⡄⣙⠿⣿⣿⣄⠀
⣿⣿⣾⣿⠟⠉⣀⣴⡿⠋⠀⠀⣠⡾⠋⠀⣴⡿⢡⢚⣿⣿⣿⣿⣿⣾⣿⣿⣿⣿⣿⢿⡳⢏⠴⢡⠊⡄⠱⢠⡅⠒⣦⡙⣧⡀⠙⢇⠳⡜⢤⣋⠟⣿⣿⣿⣿⣟⡾⣏⡞⣧⣛⢶⣉⠞⣵⣉⠚⠻⢿⣿⣷⣾⣭⣿⣿⡀
⣿⡿⠋⢀⣴⣾⠟⠁⢀⣠⣴⡿⠋⠀⢠⣾⡿⢡⢇⣿⣟⣿⣿⣿⣿⣿⣿⣿⡟⢯⡙⢎⡱⢊⡔⢡⠘⠸⢁⢂⠩⠄⢹⣇⠈⢿⣦⣈⠱⣙⠦⡘⢼⠡⠻⡟⠿⣽⠺⣕⡻⢶⣭⢿⣮⡌⠹⠀⠀⠀⠀⠈⠛⠻⡿⠿⠃⠀
⠋⣠⣾⣿⠟⡡⢂⣶⣿⣿⡟⢡⣼⢧⣾⡟⠄⣑⢾⡟⠈⣿⣿⣿⡿⣿⢿⢏⡙⠂⠜⠠⠑⡆⡜⡡⠂⠀⢌⠢⣈⠃⠘⣿⡀⠀⢿⣿⣧⡈⠣⡌⢄⢊⡱⢌⠰⣠⠻⣼⢹⡻⣞⠿⣿⡆⠀⠀⠀⠀⠀⠀⠀⢀⡷⠀⠀⠀
⣾⣿⣿⡎⣶⣽⣿⣿⣿⣿⣴⣿⡏⣬⠁⡆⢱⠈⣿⠀⠂⠈⠁⠂⢱⠈⡏⠀⠀⠀⠀⠀⠁⢲⢡⠃⡄⠀⠀⢣⠐⡌⠒⡌⢳⠀⠀⢹⣿⣿⡄⠙⣤⠒⣤⠈⢱⡄⡟⣦⡏⣷⢫⣿⣿⠉⠀⠀⠀⠀⠀⠀⠀⠊⠀⠀⠀⠀
⣿⡿⣮⢵⣾⣿⣿⣿⣿⣿⣿⣿⣾⣷⣸⣶⣧⢏⡦⢑⡌⠀⠀⠈⠀⠀⠁⠂⠀⠀⠀⡁⠎⠰⡉⠂⠀⠀⠈⠠⢃⠜⡡⠐⠨⢀⠠⠀⠻⣿⣿⣦⠐⡒⢤⢛⡦⣵⡳⣝⠾⣭⣿⣿⡇⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⣿⣝⣾⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⢻⣿⣮⣙⠆⡍⢎⠥⡰⡐⠤⣀⠠⢀⡀⠀⠀⠠⠉⢦⠁⠀⠀⠀⡀⢡⠊⡴⢡⢳⡐⢢⠐⣡⠆⡽⣷⡝⣷⡜⣬⣳⡽⣶⡿⣟⡿⣿⣿⠁⠀⠀⠀⣤⣄⣀⡀⠀⠀⠀⠀⠀⠀⠀
⣯⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣷⣿⠁⠀⢻⣿⣿⢮⣽⣌⣶⣱⣍⣶⡱⣇⢎⡴⡀⢄⠡⡉⢔⢢⠀⢀⡐⢬⡡⣙⠴⣩⢖⣱⡣⣜⣴⣻⣖⡿⣿⣞⣽⣿⣷⢿⡿⣽⢋⠖⡙⠀⠀⠀⠀⠀⠘⣷⣧⣽⣄⠀⠀⠀⠀⠀⠀
⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⡇⠀⠀⠀⢻⣷⣟⢻⡽⣿⢟⣿⣾⣽⣯⣿⣿⣽⣞⣦⣙⢮⡶⣌⣲⢼⣳⡷⣽⣳⣟⣾⣯⣿⣷⣿⣿⣿⣯⢻⣿⣷⡝⣯⡿⡞⠤⠉⠐⠀⠀⠀⠀⠀⠀⠀⠛⠛⠙⠋⠁⠀⠀⠀⠀⠀
⢧⣟⢻⣻⣿⣿⣿⣿⣿⣿⣿⣿⠀⠀⠀⠀⠀⢻⣿⡄⢓⠩⠚⡜⢻⠼⣳⣻⢾⡽⣞⣧⢿⣽⣾⣽⣿⣿⣿⢿⣯⣿⣿⣿⣿⣿⣿⣿⣿⣿⣿⣷⡹⢟⣿⣶⠹⡜⣧⡐⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
⡷⣎⡳⢮⣝⣻⣿⣟⣿⣿⣿⡟⠀⠀⠀⠀⠀⠈⢻⢿⣾⡐⠣⠌⡀⢃⠱⣫⠟⡽⣙⠞⣯⢻⣟⣿⣿⣿⣿⣻⡿⣽⣻⢿⣿⣻⣟⣿⢯⣟⣯⢿⣷⡘⢼⡘⢧⣝⣲⠃⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀⠀
 */
#include <Arduino.h>
#include <strings.h>
#include <vector>
#include <WiFi.h>
#include <WebServer.h>
#include <DNSServer.h>
#include <ESPmDNS.h>
#include <SPI.h>
#include <SD.h>
#include <Arduino_GFX_Library.h>
#include "web_page.h"

// RGB565 colours
#ifndef BLACK
#define BLACK     0x0000
#endif
#ifndef WHITE
#define WHITE     0xFFFF
#endif
#ifndef RED
#define RED       0xF800
#endif
#ifndef YELLOW
#define YELLOW    0xFFE0
#endif
#ifndef CYAN
#define CYAN      0x07FF
#endif
#ifndef BLUE
#define BLUE      0x001F
#endif
#ifndef DARKGREY
#define DARKGREY  0x7BEF
#endif
#ifndef LIGHTGREY
#define LIGHTGREY 0xC618
#endif

// ================== HUB CONFIG ==================
const char* HUB_NAME    = "WikiPoint";
const char* HUB_WELCOME = "Welcome to WikiPoint. Read offline articles, see today's pick, and leave a short note for the next visitor. Notes are shared with everyone on this hub.";
const char* HUB_LICENCE = "Article text from Wikipedia, CC BY-SA 4.0. WikiPoint is an independent project and is not endorsed by or affiliated with the Wikimedia Foundation.";
const char* ADMIN_PIN   = "1984";        // CHANGE THIS. Sent in plain text on the open network.
const char* AP_SSID     = "WikiPoint";   // open network, no password
const char* HOST_IP     = "192.168.4.1";

const int HUB_MAX_NOTES = 200;           // shared notes kept on the card
const int HUB_NOTE_MAX  = 280;           // characters per note
const int HUB_NAME_MAX  = 20;            // characters per name
const unsigned long POST_COOLDOWN_MS = 8000;   // one change per phone every 8 s

// ================== WORD FILTER ==================
// Lowercase only. Words of 6+ letters also match inside longer text.
// Shorter words only match as whole words, so "class" is not blocked by "ass".
const char* BLOCKED_WORDS[] = {
  "fuck", "fucker", "fucking", "shit", "bitch", "bastard", "cunt",
  "dick", "pussy", "cock", "whore", "slut", "asshole", "ass", "rape"
};
const int BLOCKED_COUNT = sizeof(BLOCKED_WORDS) / sizeof(BLOCKED_WORDS[0]);

// Pins for Waveshare ESP32-C6-LCD-1.47 (checked against the Waveshare docs)
#define LCD_MOSI 6
#define LCD_SCLK 7
#define LCD_CS   14
#define LCD_DC   15
#define LCD_RST  21
#define LCD_BL   22
#define SD_CS    4
#define SD_MISO  5
#define BTN_PIN  9        // BOOT button
#define RGB_PIN  8        // onboard WS2812 status LED

const char* IDX_PATH   = "/WIKI/index.idx";
const char* NOTES_PATH = "/WIKI/notes.txt";
const char* NOTES_TMP  = "/WIKI/notes.tmp";
const uint32_t MAX_BODY = 64000;
const int MAX_HITS = 25;
const int CHARS_PER_LINE = 28;
const unsigned long SLEEP_AFTER_MS = 30000;   // screen off after 30 s idle
// =================================================

// Types go before any function
struct __attribute__((packed)) IdxRec {   // 76 bytes, matches Perl pack 'a64VVvv'
  char title[64];
  uint32_t len;
  uint32_t off;
  uint16_t file;
  uint16_t pad;
};

struct Note {
  String title;
  int para;
  bool fav;
  bool hidden;
  String author;
  String note;
};

struct ClientSlot { uint32_t ip; unsigned long last; };
ClientSlot clientSlots[16];

enum Screen { SCR_SPLASH, SCR_FAVS, SCR_READ, SCR_TOC };

// ---- Display (ST7789 172x320, portrait) ----
Arduino_DataBus *bus = new Arduino_HWSPI(LCD_DC, LCD_CS, LCD_SCLK, LCD_MOSI);
Arduino_GFX *gfx = new Arduino_ST7789(bus, LCD_RST, 0, true, 172, 320, 34, 0);

WebServer server(80);
DNSServer dns;
bool sdOk = false;
int lastStations = -1;

Screen screen = SCR_SPLASH;
std::vector<Note> favList;
int favSel = 0;

// Current article (contents view)
String artTitle;
std::vector<String> artParas;
std::vector<int> tocParas;
int tocSel = 0;

// Section / note being read
String readTitle;
int readPara = 0;
std::vector<String> readLines;
int readTop = 0;
bool readFromToc = false;

const int TEXT_TOP = 30;
const int LINE_H = 10;
const int VISIBLE_LINES = (320 - TEXT_TOP - 18) / LINE_H;

// ---- Screen sleep ----
bool screenOn = true;
unsigned long lastActivity = 0;

void wakeScreen() {
  digitalWrite(LCD_BL, HIGH);
  screenOn = true;
  lastActivity = millis();
}

void sleepScreen() {
  digitalWrite(LCD_BL, LOW);
  screenOn = false;
}

void touchActivity() {
  lastActivity = millis();
}

// ---- Status LED ----
void flashStatus(bool ok) {   // green = SD OK, red = SD failed
  for (int i = 0; i < 3; i++) {
    rgbLedWrite(RGB_PIN, ok ? 0 : 60, ok ? 60 : 0, 0);
    delay(250);
    rgbLedWrite(RGB_PIN, 0, 0, 0);
    delay(250);
  }
}

// Replace non-ASCII characters, since the default font only has ASCII
String ascii(String s) {
  for (size_t i = 0; i < s.length(); i++)
    if ((uint8_t)s[i] > 126) s.setCharAt(i, '?');
  return s;
}

// Removes tabs and line breaks so a value can't break the notes file
String tidy(String s) {
  s.replace('\t', ' ');
  s.replace('\n', ' ');
  s.replace('\r', ' ');
  s.trim();
  return s;
}

// Scrambles a number so nearby inputs give unrelated articles
uint32_t mix32(uint32_t x) {
  x ^= x >> 16;
  x *= 0x7feb352dU;
  x ^= x >> 15;
  x *= 0x846ca68bU;
  x ^= x >> 16;
  return x;
}

// ================= WORD FILTER =================

// Maps common look-alike characters to letters: 3 -> e, @ -> a, $ -> s, etc.
char leetChar(char c) {
  switch (c) {
    case '0': return 'o';
    case '1': case '!': return 'i';
    case '3': return 'e';
    case '4': case '@': return 'a';
    case '5': case '$': return 's';
    case '7': case '+': return 't';
    default: return c;
  }
}

bool isBlockedWord(const String& w) {
  for (int i = 0; i < BLOCKED_COUNT; i++)
    if (w.equals(BLOCKED_WORDS[i])) return true;
  return false;
}

// True if any blocked word of at least minLen letters appears inside s
bool containsBlocked(const String& s, size_t minLen) {
  for (int i = 0; i < BLOCKED_COUNT; i++) {
    size_t len = strlen(BLOCKED_WORDS[i]);
    if (len >= minLen && s.indexOf(BLOCKED_WORDS[i]) >= 0) return true;
  }
  return false;
}

// Catches blocked words, including spaced-out or punctuated versions such as "f.u.c.k"
bool hasBlockedWord(const String& text) {
  String word, run, joined;
  for (size_t i = 0; i <= text.length(); i++) {
    char c = 0;
    if (i < text.length()) c = leetChar((char)tolower((unsigned char)text[i]));
    if (c >= 'a' && c <= 'z') { word += c; continue; }
    if (!word.length()) continue;

    if (isBlockedWord(word)) return true;
    joined += word;
    if (word.length() == 1) {
      run += word;
    } else {
      if (containsBlocked(run, 3)) return true;
      run = "";
    }
    word = "";
  }
  if (containsBlocked(run, 3)) return true;
  return containsBlocked(joined, 6);
}

// ================= RATE LIMIT =================

// One change per phone every POST_COOLDOWN_MS. Phones are tracked by IP.
bool allowPost(IPAddress addr) {
  uint32_t key = (uint32_t)addr;
  unsigned long now = millis();
  int freeSlot = -1, oldest = 0;
  for (int i = 0; i < 16; i++) {
    if (clientSlots[i].ip == 0 && freeSlot < 0) freeSlot = i;
    if (clientSlots[i].ip == key) {
      if (now - clientSlots[i].last < POST_COOLDOWN_MS) return false;
      clientSlots[i].last = now;
      return true;
    }
    if (clientSlots[i].last < clientSlots[oldest].last) oldest = i;
  }
  int slot = freeSlot >= 0 ? freeSlot : oldest;
  clientSlots[slot].ip = key;
  clientSlots[slot].last = now;
  return true;
}

// ================= SD INDEX + ARTICLES =================

uint32_t indexCount() {
  File f = SD.open(IDX_PATH);
  if (!f) return 0;
  uint32_t n = f.size() / sizeof(IdxRec);
  f.close();
  return n;
}

bool readIdx(uint32_t i, IdxRec& r) {
  File f = SD.open(IDX_PATH);
  if (!f) return false;
  bool ok = i < f.size() / sizeof(IdxRec);
  if (ok) {
    f.seek(i * sizeof(IdxRec));
    ok = f.read((uint8_t*)&r, sizeof(r)) == sizeof(r);
  }
  f.close();
  return ok;
}

// First index record whose title is >= q (case-insensitive)
uint32_t lowerBoundIdx(const char* q) {
  File f = SD.open(IDX_PATH);
  if (!f) return 0;
  uint32_t lo = 0, hi = f.size() / sizeof(IdxRec);
  IdxRec r;
  while (lo < hi) {
    uint32_t mid = lo + (hi - lo) / 2;
    f.seek(mid * sizeof(IdxRec));
    f.read((uint8_t*)&r, sizeof(r));
    if (strncasecmp(r.title, q, 63) < 0) lo = mid + 1;
    else hi = mid;
  }
  f.close();
  return lo;
}

// ---- Interesting-article filter and card excerpts ----
const uint32_t MIN_INTEREST_BYTES = 1500;   // skip stubs

bool isInteresting(const IdxRec& r) {
  if (r.len < MIN_INTEREST_BYTES) return false;
  String t = String(r.title);
  if (t.startsWith("List of") || t.startsWith("Index of") || t.startsWith("Outline of")) return false;
  if (t.indexOf("disambiguation") >= 0) return false;
  return true;
}

// Finds an interesting article at or after index start, wrapping around
bool pickInteresting(uint32_t start, uint32_t count, IdxRec& r) {
  for (uint32_t tries = 0; tries < 40 && tries < count; tries++) {
    if (readIdx((start + tries) % count, r) && isInteresting(r)) return true;
  }
  return false;
}

// Removes leftover markup such as <ref ...> and <span ...>
String stripTags(const String& s) {
  String o;
  bool inTag = false;
  for (size_t i = 0; i < s.length(); i++) {
    char c = s[i];
    if (c == '<') inTag = true;
    else if (c == '>') inTag = false;
    else if (!inTag) o += c;
  }
  return o;
}

// First real paragraph of an article, read from the card (about 900 bytes)
String snippetFor(const IdxRec& r) {
  char path[24];
  snprintf(path, sizeof(path), "/WIKI/A%03u.DAT", (unsigned)r.file);
  File f = SD.open(path);
  if (!f) return "";
  uint32_t n = r.len < 900 ? r.len : 900;
  char* buf = (char*)malloc(n + 1);
  if (!buf) { f.close(); return ""; }
  f.seek(r.off);
  f.read((uint8_t*)buf, n);
  buf[n] = 0;
  f.close();
  String text = String(buf);
  free(buf);

  int start = 0;
  while (start < (int)text.length()) {
    int nl = text.indexOf('\n', start);
    String line = (nl < 0) ? text.substring(start) : text.substring(start, nl);
    start = (nl < 0) ? (int)text.length() : nl + 1;
    line = stripTags(line);
    line.trim();
    if (line.length() == 0 || line.startsWith("#")) continue;
    if (line.length() > 160) {
      int sp = line.lastIndexOf(' ', 160);
      line = line.substring(0, sp > 60 ? sp : 160) + "...";
    }
    return ascii(line);
  }
  return "";
}

// Picks a random interesting article title (used by the board's button)
bool randomTitle(String& out) {
  if (!sdOk) return false;
  uint32_t count = indexCount();
  if (count == 0) return false;
  IdxRec r;
  if (!pickInteresting((uint32_t)random((long)count), count, r)) return false;
  out = String(r.title);
  return true;
}

// Splits text on '\n'. Paragraph index = position in this list.
void splitParas(const String& body, std::vector<String>& out) {
  out.clear();
  int start = 0;
  while (true) {
    int nl = body.indexOf('\n', start);
    if (nl < 0) { out.push_back(body.substring(start)); break; }
    out.push_back(body.substring(start, nl));
    start = nl + 1;
  }
}

bool loadArticle(const char* title, String& canon, String& body) {
  if (!sdOk) return false;
  IdxRec r;
  if (!readIdx(lowerBoundIdx(title), r)) return false;
  if (strcasecmp(r.title, title) != 0) return false;
  canon = String(r.title);

  char path[24];
  snprintf(path, sizeof(path), "/WIKI/A%03u.DAT", (unsigned)r.file);
  File f = SD.open(path);
  if (!f) return false;
  uint32_t len = r.len > MAX_BODY ? MAX_BODY : r.len;
  char* buf = (char*)malloc(len + 1);
  if (!buf) { f.close(); return false; }
  f.seek(r.off);
  f.read((uint8_t*)buf, len);
  buf[len] = 0;
  f.close();
  body = String(buf);
  free(buf);
  return true;
}

// ================= NOTES (shared, stored on SD) =================
// One line per saved paragraph:
// title \t para \t fav(0/1) \t hidden(0/1) \t author \t note

// Splits a line on tabs into up to 6 fields. Returns the number of fields found.
int splitTabs(const String& line, String out[6]) {
  int n = 0, start = 0;
  while (n < 5) {
    int t = line.indexOf('\t', start);
    if (t < 0) break;
    out[n++] = line.substring(start, t);
    start = t + 1;
  }
  out[n++] = line.substring(start);
  return n;
}

void loadNotes(std::vector<Note>& v) {
  v.clear();
  File f = SD.open(NOTES_PATH);
  if (!f) return;
  while (f.available()) {
    String line = f.readStringUntil('\n');
    line.replace("\r", "");
    if (!line.length()) continue;
    String fld[6];
    if (splitTabs(line, fld) != 6) continue;   // skips damaged lines
    Note x;
    x.title = fld[0];
    x.para = fld[1].toInt();
    x.fav = fld[2].toInt() == 1;
    x.hidden = fld[3].toInt() == 1;
    x.author = fld[4];
    x.note = fld[5];
    v.push_back(x);
  }
  f.close();
}

// Writes to a temporary file first, so a power cut can't wipe every note.
bool saveNotes(const std::vector<Note>& v) {
  SD.remove(NOTES_TMP);
  File f = SD.open(NOTES_TMP, FILE_WRITE);
  if (!f) return false;
  for (const Note& x : v) {
    f.print(tidy(x.title));    f.print('\t');
    f.print(x.para);           f.print('\t');
    f.print(x.fav ? 1 : 0);    f.print('\t');
    f.print(x.hidden ? 1 : 0); f.print('\t');
    f.print(tidy(x.author));   f.print('\t');
    f.print(tidy(x.note));     f.print('\n');
  }
  f.close();
  SD.remove(NOTES_PATH);
  return SD.rename(NOTES_TMP, NOTES_PATH);
}

int findNote(const std::vector<Note>& v, const String& title, int para) {
  for (size_t i = 0; i < v.size(); i++)
    if (v[i].title == title && v[i].para == para) return (int)i;
  return -1;
}

// Loads visible notes into favList, newest first (used by the board)
void loadVisibleNotes() {
  std::vector<Note> all;
  loadNotes(all);
  favList.clear();
  for (int i = (int)all.size() - 1; i >= 0; i--)
    if (!all[i].hidden) favList.push_back(all[i]);
}

// ================= JSON helper =================
String jsonEsc(const String& s) {
  String o;
  for (size_t i = 0; i < s.length(); i++) {
    char c = s[i];
    if (c == '"' || c == '\\') { o += '\\'; o += c; }
    else if (c == '\n') o += "\\n";
    else if (c == '\t') o += "\\t";
    else if ((uint8_t)c < 0x20) { /* drop control chars */ }
    else o += c;
  }
  return o;
}

// ================= WEB API =================

void handleRoot() {
  server.send(200, "text/html", WEB_PAGE);
}

void handleHub() {
  String out = "{\"name\":\"" + jsonEsc(HUB_NAME) +
               "\",\"welcome\":\"" + jsonEsc(HUB_WELCOME) +
               "\",\"licence\":\"" + jsonEsc(HUB_LICENCE) + "\"}";
  server.send(200, "application/json", out);
}

// Today's pick: the same article for everyone on the same day.
// The phone sends the date as a number (YYYYMMDD), since the board has no clock.
void handleDaily() {
  if (!sdOk) { server.send(503, "text/plain", "The card is not available."); return; }
  uint32_t count = indexCount();
  if (count == 0) { server.send(404, "text/plain", "No articles on the card."); return; }
  uint32_t day = (uint32_t)server.arg("d").toInt();
  IdxRec r;
  if (!pickInteresting(mix32(day) % count, count, r)) {
    server.send(404, "text/plain", "No suitable article today.");
    return;
  }
  String out = "{\"t\":\"" + jsonEsc(String(r.title)) +
               "\",\"d\":\"" + jsonEsc(snippetFor(r)) + "\"}";
  server.send(200, "application/json", out);
}

// Discovery feed: a repeatable random list. Same seed and offset give the same items.
void handleFeed() {
  if (!sdOk) { server.send(503, "text/plain", "The card is not available."); return; }
  uint32_t seed = (uint32_t)server.arg("seed").toInt();
  int from = server.arg("from").toInt();
  int n = server.arg("n").toInt();
  if (from < 0) from = 0;
  if (n < 1) n = 10;
  if (n > 20) n = 20;

  uint32_t count = indexCount();
  String out = "[";
  bool first = true;
  if (count > 0) {
    for (int k = 0; k < n; k++) {
      uint32_t start = mix32(seed + (uint32_t)(from + k) * 0x9E3779B9U) % count;
      IdxRec r;
      if (!pickInteresting(start, count, r)) continue;
      if (!first) out += ",";
      first = false;
      out += "{\"t\":\"" + jsonEsc(String(r.title)) +
             "\",\"d\":\"" + jsonEsc(snippetFor(r)) + "\"}";
    }
  }
  out += "]";
  server.send(200, "application/json", out);
}

void handleSearch() {
  String q = server.arg("q");
  String out = "[";
  int n = 0;
  if (sdOk && q.length()) {
    File f = SD.open(IDX_PATH);
    if (f) {
      uint32_t count = f.size() / sizeof(IdxRec);
      uint32_t i = lowerBoundIdx(q.c_str());
      IdxRec r;
      for (; i < count && n < MAX_HITS; i++) {
        f.seek(i * sizeof(IdxRec));
        f.read((uint8_t*)&r, sizeof(r));
        if (strncasecmp(r.title, q.c_str(), q.length()) != 0) break;
        if (n) out += ",";
        out += "\"" + jsonEsc(String(r.title)) + "\"";
        n++;
      }
      f.close();
    }
  }
  out += "]";
  server.send(200, "application/json", out);
}

void handleRandom() {
  String t;
  if (!randomTitle(t)) { server.send(404, "text/plain", "No articles on the card."); return; }
  server.send(200, "application/json", "{\"t\":\"" + jsonEsc(t) + "\"}");
}

void handleArticle() {
  String canon, body;
  if (!loadArticle(server.arg("t").c_str(), canon, body)) {
    server.send(404, "text/plain", "That article is not on the card.");
    return;
  }
  std::vector<String> paras;
  splitParas(body, paras);
  String out = "{\"title\":\"" + jsonEsc(canon) + "\",\"paras\":[";
  for (size_t i = 0; i < paras.size(); i++) {
    if (i) out += ",";
    out += "\"" + jsonEsc(paras[i]) + "\"";
  }
  out += "]}";
  server.send(200, "application/json", out);
}

// Visible shared notes, newest first
void handleFavs() {
  std::vector<Note> v;
  loadNotes(v);
  String out = "[";
  bool first = true;
  String lastTitle = "";
  std::vector<String> paras;
  for (int i = (int)v.size() - 1; i >= 0; i--) {
    const Note& x = v[i];
    if (x.hidden) continue;
    if (x.title != lastTitle) {
      String c, b;
      loadArticle(x.title.c_str(), c, b);
      splitParas(b, paras);
      lastTitle = x.title;
    }
    String text = (x.para >= 0 && x.para < (int)paras.size()) ? paras[x.para] : String("");
    if (text.length() > 140) text = text.substring(0, 140) + "...";
    if (!first) out += ",";
    first = false;
    out += "{\"title\":\"" + jsonEsc(x.title) + "\"";
    out += ",\"para\":" + String(x.para);
    out += ",\"fav\":" + String(x.fav ? "true" : "false");
    out += ",\"author\":\"" + jsonEsc(x.author) + "\"";
    out += ",\"note\":\"" + jsonEsc(x.note) + "\"";
    out += ",\"text\":\"" + jsonEsc(text) + "\"}";
  }
  out += "]";
  server.send(200, "application/json", out);
}

void handleSave() {
  if (!sdOk) { server.send(503, "text/plain", "The card is not available."); return; }

  String canon, body;
  String title = server.arg("title");
  int para = server.arg("para").toInt();
  bool fav = server.arg("fav") == "1";
  String note = tidy(server.arg("note"));
  String author = tidy(server.arg("author"));

  if (note.length() > (size_t)HUB_NOTE_MAX) note = note.substring(0, HUB_NOTE_MAX);
  if (author.length() > (size_t)HUB_NAME_MAX) author = author.substring(0, HUB_NAME_MAX);
  if (!author.length()) author = "Anonymous";

  if (!title.length() || !loadArticle(title.c_str(), canon, body)) {
    server.send(404, "text/plain", "That article is not on the card.");
    return;
  }
  std::vector<String> paras;
  splitParas(body, paras);
  if (para < 0 || para >= (int)paras.size()) {
    server.send(400, "text/plain", "That paragraph does not exist.");
    return;
  }

  // Word filter: applies to both the note and the name
  if (hasBlockedWord(note) || hasBlockedWord(author)) {
    Serial.println("Blocked note rejected");
    server.send(400, "text/plain", "That note contains a word that is not allowed here.");
    return;
  }

  // Rate limit after validation, so typos don't use up the cooldown
  if (!allowPost(server.client().remoteIP())) {
    server.send(429, "text/plain", "Slow down. You can make one change every 8 seconds.");
    return;
  }

  std::vector<Note> v;
  loadNotes(v);
  int idx = findNote(v, canon, para);
  bool clearing = !fav && note.length() == 0;

  if (idx >= 0) {
    if (v[idx].hidden) {
      server.send(403, "text/plain", "This note has been hidden by the hub admin.");
      return;
    }
    if (clearing) v.erase(v.begin() + idx);
    else {
      v[idx].fav = fav;
      v[idx].note = note;
      v[idx].author = author;
    }
  } else if (!clearing) {
    if (v.size() >= (size_t)HUB_MAX_NOTES) {
      server.send(507, "text/plain", "The hub is full. Ask the admin to clear old notes.");
      return;
    }
    Note x;
    x.title = canon;
    x.para = para;
    x.fav = fav;
    x.hidden = false;
    x.author = author;
    x.note = note;
    v.push_back(x);
  }

  if (!saveNotes(v)) {
    server.send(500, "text/plain", "Could not write to the card.");
    return;
  }
  server.send(200, "text/plain", "ok");
}

// ---- Admin ----

bool adminOk() {
  return server.arg("pin") == ADMIN_PIN;
}

void handleAdminCheck() {
  if (!adminOk()) { server.send(403, "text/plain", "Wrong PIN."); return; }
  server.send(200, "text/plain", "ok");
}

void handleAdminHide() {
  if (!adminOk()) { server.send(403, "text/plain", "Wrong PIN."); return; }
  String title = server.arg("title");
  int para = server.arg("para").toInt();
  bool hide = server.arg("hidden") == "1";

  std::vector<Note> v;
  loadNotes(v);
  int idx = findNote(v, title, para);
  if (idx < 0) { server.send(404, "text/plain", "No note on that paragraph."); return; }
  v[idx].hidden = hide;
  if (!saveNotes(v)) { server.send(500, "text/plain", "Could not write to the card."); return; }
  server.send(200, "text/plain", "ok");
}

// Hides every visible note that contains a blocked word
void handleAdminScan() {
  if (!adminOk()) { server.send(403, "text/plain", "Wrong PIN."); return; }
  std::vector<Note> v;
  loadNotes(v);
  int n = 0;
  for (size_t i = 0; i < v.size(); i++) {
    if (!v[i].hidden && (hasBlockedWord(v[i].note) || hasBlockedWord(v[i].author))) {
      v[i].hidden = true;
      n++;
    }
  }
  if (n && !saveNotes(v)) { server.send(500, "text/plain", "Could not write to the card."); return; }
  Serial.print("Scan hid "); Serial.println(n);
  server.send(200, "application/json", "{\"hidden\":" + String(n) + "}");
}

void setupWeb() {
  server.on("/", HTTP_GET, handleRoot);
  server.on("/api/hub", HTTP_GET, handleHub);
  server.on("/api/daily", HTTP_GET, handleDaily);
  server.on("/api/feed", HTTP_GET, handleFeed);
  server.on("/api/search", HTTP_GET, handleSearch);
  server.on("/api/random", HTTP_GET, handleRandom);
  server.on("/api/article", HTTP_GET, handleArticle);
  server.on("/api/favs", HTTP_GET, handleFavs);
  server.on("/api/save", HTTP_POST, handleSave);
  server.on("/api/admin/check", HTTP_POST, handleAdminCheck);
  server.on("/api/admin/hide", HTTP_POST, handleAdminHide);
  server.on("/api/admin/scan", HTTP_POST, handleAdminScan);
  // Captive portal: any unknown URL redirects to our page
  server.onNotFound([]() {
    server.sendHeader("Location", String("http://") + HOST_IP + "/", true);
    server.send(302, "text/plain", "");
  });
}

// ================= CONTENTS (table of contents) =================

void buildToc() {
  tocParas.clear();
  if (artParas.empty()) return;
  if (artParas[0].length() && artParas[0][0] != '#') tocParas.push_back(0);   // intro
  for (size_t i = 0; i < artParas.size(); i++)
    if (artParas[i].length() && artParas[i][0] == '#') tocParas.push_back((int)i);
}

String tocLabel(int k) {
  int p = tocParas[k];
  if (artParas[p].length() == 0 || artParas[p][0] != '#') return "Intro";
  String t = artParas[p];
  while (t.length() && t[0] == '#') t.remove(0, 1);
  t.trim();
  return ascii(t);
}

bool openArticleToc(const String& title) {
  String canon, body;
  if (!loadArticle(title.c_str(), canon, body)) return false;
  artTitle = canon;
  splitParas(body, artParas);
  buildToc();
  tocSel = 0;
  screen = SCR_TOC;
  drawToc();
  return true;
}

// ================= DEVICE DISPLAY =================

// The board is portrait (172 x 320) for reading and landscape (320 x 172) for the splash
void setLandscape() { gfx->setRotation(1); }
void setPortrait()  { gfx->setRotation(0); }

// ---- Splash bounce (DVD-style) ----
const unsigned long BOUNCE_STEP_MS = 40;   // time per pixel step; raise to slow down
const int SPLASH_W = 162;                  // width of the "WikiPoint" line
const int SPLASH_NAME_H = 24;              // text size 3
const int SPLASH_COUNT_H = 16;             // text size 2
const int SPLASH_GAP = 8;
const int SPLASH_H = SPLASH_NAME_H + SPLASH_GAP + SPLASH_COUNT_H;

int bx = 10, by = 40;     // current top-left of the splash block
int bdx = 1, bdy = 1;     // direction of travel
int lastBx = -1, lastBy = -1;
unsigned long lastBounceStep = 0;

// Draws the name and online count inside the block at (x, y)
void drawSplashBlock(int x, int y) {
  String count = "online: " + String(lastStations < 0 ? 0 : lastStations);
  int countW = count.length() * 6 * 2;

  gfx->setTextSize(3);
  gfx->setTextColor(WHITE);
  gfx->setCursor(x, y);
  gfx->print("WikiPoint");

  gfx->setTextSize(2);
  gfx->setTextColor(CYAN);
  gfx->setCursor(x + (SPLASH_W - countW) / 2, y + SPLASH_NAME_H + SPLASH_GAP);
  gfx->print(count);
}

void drawSplash() {
  setLandscape();
  gfx->fillScreen(BLACK);
  drawSplashBlock(bx, by);
  lastBx = bx;
  lastBy = by;
}

// Moves the splash block one step and bounces it off the screen edges
void animateSplash() {
  if (screen != SCR_SPLASH || !screenOn) return;
  unsigned long now = millis();
  if (now - lastBounceStep < BOUNCE_STEP_MS) return;
  lastBounceStep = now;

  int maxX = gfx->width()  - SPLASH_W;   // 320 - 162 in landscape
  int maxY = gfx->height() - SPLASH_H;   // 172 - 48

  bx += bdx;
  by += bdy;
  if (bx <= 0)    { bx = 0;    bdx = 1;  }
  if (bx >= maxX) { bx = maxX; bdx = -1; }
  if (by <= 0)    { by = 0;    bdy = 1;  }
  if (by >= maxY) { by = maxY; bdy = -1; }

  if (lastBx >= 0) gfx->fillRect(lastBx, lastBy, SPLASH_W, SPLASH_H, BLACK);
  drawSplashBlock(bx, by);
  lastBx = bx;
  lastBy = by;
}

void drawFavs() {
  setPortrait();
  gfx->fillScreen(BLACK);
  gfx->setTextSize(1);
  gfx->setTextColor(CYAN);
  gfx->setCursor(2, 4);
  gfx->print("NOTES (");
  gfx->print((int)favList.size());
  gfx->print(")");
  gfx->drawFastHLine(0, 18, 172, DARKGREY);

  int total = (int)favList.size() + 1;   // row 0 = back to splash
  int first = favSel - 4;
  if (first < 0) first = 0;
  for (int row = 0; row < 10 && first + row < total; row++) {
    int idx = first + row;
    int y = 22 + row * 26;
    bool selected = (idx == favSel);
    if (selected) gfx->fillRect(0, y - 2, 172, 24, DARKGREY);
    gfx->setTextColor(selected ? YELLOW : WHITE);
    gfx->setCursor(4, y);
    if (idx == 0) {
      gfx->print("< Back");
      continue;
    }
    const Note& n = favList[idx - 1];
    gfx->print(ascii(n.title).substring(0, CHARS_PER_LINE));
    gfx->setCursor(4, y + 10);
    gfx->setTextColor(LIGHTGREY);
    gfx->print("#");
    gfx->print(n.para);
    gfx->print(" ");
    String label = ascii(n.author) + ": " + ascii(n.note);
    if (!n.note.length()) label = ascii(n.author) + " (fav)";
    gfx->print(label.substring(0, 22));
  }
  gfx->setTextColor(YELLOW);
  gfx->setCursor(2, 304);
  gfx->print("tap:next  hold:open");
}

void drawToc() {
  setPortrait();
  gfx->fillScreen(BLACK);
  gfx->setTextSize(1);
  gfx->setTextColor(CYAN);
  gfx->setCursor(2, 4);
  gfx->print(ascii(artTitle).substring(0, CHARS_PER_LINE));
  gfx->drawFastHLine(0, 18, 172, DARKGREY);

  int total = (int)tocParas.size() + 1;   // row 0 = back to splash
  int first = tocSel - 4;
  if (first < 0) first = 0;
  for (int row = 0; row < 10 && first + row < total; row++) {
    int idx = first + row;
    int y = 22 + row * 26;
    bool selected = (idx == tocSel);
    if (selected) gfx->fillRect(0, y - 2, 172, 24, DARKGREY);
    gfx->setTextColor(selected ? YELLOW : WHITE);
    gfx->setCursor(4, y);
    if (idx == 0) {
      gfx->print("< Back");
      continue;
    }
    gfx->print(tocLabel(idx - 1).substring(0, 26));
  }
  gfx->setTextColor(YELLOW);
  gfx->setCursor(2, 304);
  gfx->print("tap:next  hold:open");
}

void wrapText(String text, std::vector<String>& out) {
  out.clear();
  text = ascii(text);

  String line;
  int start = 0;
  while (start < (int)text.length()) {
    int end = text.indexOf(' ', start);
    if (end < 0) end = text.length();
    String word = text.substring(start, end);
    start = end + 1;
    if (word.length() == 0) continue;
    while ((int)word.length() > CHARS_PER_LINE) {
      if (line.length()) { out.push_back(line); line = ""; }
      out.push_back(word.substring(0, CHARS_PER_LINE));
      word = word.substring(CHARS_PER_LINE);
    }
    if (line.length() == 0) line = word;
    else if ((int)(line.length() + 1 + word.length()) <= CHARS_PER_LINE) { line += ' '; line += word; }
    else { out.push_back(line); line = word; }
  }
  if (line.length()) out.push_back(line);
}

void drawRead() {
  setPortrait();
  gfx->fillScreen(BLACK);
  gfx->setTextSize(1);
  gfx->setTextColor(CYAN);
  gfx->setCursor(2, 4);
  gfx->print(ascii(readTitle).substring(0, CHARS_PER_LINE));
  gfx->drawFastHLine(0, 18, 172, DARKGREY);
  gfx->setTextColor(WHITE);
  for (int i = 0; i < VISIBLE_LINES; i++) {
    int idx = readTop + i;
    if (idx >= (int)readLines.size()) break;
    gfx->setCursor(2, TEXT_TOP + i * LINE_H);
    gfx->print(readLines[idx]);
  }
  gfx->setTextColor(YELLOW);
  gfx->setCursor(2, 304);
  gfx->print("tap:next  hold:back");
}

void redrawCurrent() {
  switch (screen) {
    case SCR_SPLASH: drawSplash(); break;
    case SCR_FAVS:   drawFavs();   break;
    case SCR_READ:   drawRead();   break;
    case SCR_TOC:    drawToc();    break;
  }
}

void openFavs() {
  loadVisibleNotes();
  if (favSel > (int)favList.size()) favSel = 0;
  screen = SCR_FAVS;
  drawFavs();
}

// Shows one shared note's paragraph
void openRead(const String& title, int para, const String& author, const String& note) {
  String canon, body;
  std::vector<String> paras;
  String text = "";
  if (loadArticle(title.c_str(), canon, body)) {
    splitParas(body, paras);
    if (para >= 0 && para < (int)paras.size()) text = paras[para];
  }
  while (text.length() && text[0] == '#') text.remove(0, 1);
  text.trim();
  if (!text.length()) text = "(section not found)";
  if (note.length()) text += "  |  " + author + ": " + note;
  readTitle = canon.length() ? canon : title;
  readPara = para;
  wrapText(text, readLines);
  readTop = 0;
  readFromToc = false;
  screen = SCR_READ;
  drawRead();
}

// Shows one contents section, from its heading to the next heading
void openSection(int k) {
  int start = tocParas[k];
  int end = (k + 1 < (int)tocParas.size()) ? tocParas[k + 1] : (int)artParas.size();
  String text = "";
  for (int i = start; i < end; i++) {
    String p = artParas[i];
    while (p.length() && p[0] == '#') p.remove(0, 1);
    p.trim();
    if (p.length()) { if (text.length()) text += "  "; text += p; }
  }
  if (!text.length()) text = "(empty section)";
  readTitle = tocLabel(k);
  wrapText(text, readLines);
  readTop = 0;
  readFromToc = true;
  screen = SCR_READ;
  drawRead();
}

// ---- Phone connection indicator: blue flash on screen and LED ----
void connectFlash() {
  wakeScreen();
  for (int i = 0; i < 2; i++) {
    gfx->fillScreen(BLUE);
    rgbLedWrite(RGB_PIN, 0, 0, 60);
    delay(180);
    gfx->fillScreen(BLACK);
    rgbLedWrite(RGB_PIN, 0, 0, 0);
    delay(120);
  }
  redrawCurrent();
}

void checkClients() {
  int n = WiFi.softAPgetStationNum();
  if (n == lastStations) return;
  bool rose = lastStations >= 0 && n > lastStations;
  lastStations = n;
  if (rose) connectFlash();
  else redrawCurrent();
}

// ================= BUTTON =================

void onShortPress() {
  switch (screen) {
    case SCR_SPLASH: {
      String t;
      if (randomTitle(t)) openArticleToc(t);
      break;
    }
    case SCR_FAVS:
      favSel = (favSel + 1) % ((int)favList.size() + 1);
      drawFavs();
      break;
    case SCR_TOC:
      tocSel = (tocSel + 1) % ((int)tocParas.size() + 1);
      drawToc();
      break;
    case SCR_READ:
      readTop += VISIBLE_LINES;
      if (readTop >= (int)readLines.size()) readTop = 0;
      drawRead();
      break;
  }
}

void onLongPress() {
  switch (screen) {
    case SCR_SPLASH:
      favSel = 0;
      openFavs();
      break;
    case SCR_FAVS:
      if (favSel == 0) {
        screen = SCR_SPLASH;
        drawSplash();
      } else {
        Note n = favList[favSel - 1];
        openRead(n.title, n.para, n.author, n.note);
      }
      break;
    case SCR_TOC:
      if (tocSel == 0) {
        screen = SCR_SPLASH;
        drawSplash();
      } else {
        openSection(tocSel - 1);
      }
      break;
    case SCR_READ:
      if (readFromToc) {
        screen = SCR_TOC;
        drawToc();
      } else {
        openFavs();
      }
      break;
  }
}

bool lastBtn = HIGH;
unsigned long pressAt = 0;
bool longDone = false;
bool swallow = false;   // true when this press only woke the screen

void pollButton() {
  bool now = digitalRead(BTN_PIN);
  if (lastBtn == HIGH && now == LOW) {            // press starts
    pressAt = millis();
    longDone = false;
    if (!screenOn) {
      wakeScreen();
      swallow = true;                             // wake press does nothing else
    } else {
      touchActivity();
      swallow = false;
    }
  } else if (lastBtn == LOW && now == LOW) {      // held
    if (!swallow && !longDone && screenOn && millis() - pressAt > 700) {
      longDone = true;
      touchActivity();
      onLongPress();
    }
  } else if (lastBtn == LOW && now == HIGH) {     // released
    if (!swallow && !longDone && screenOn) {
      touchActivity();
      onShortPress();
    }
    swallow = false;
  }
  lastBtn = now;
}

// ================= MAIN =================

void setup() {
  Serial.begin(115200);
  pinMode(BTN_PIN, INPUT_PULLUP);
  pinMode(LCD_BL, OUTPUT);
  digitalWrite(LCD_BL, HIGH);

  SPI.begin(LCD_SCLK, SD_MISO, LCD_MOSI, SD_CS);
  gfx->begin();
  gfx->fillScreen(BLACK);

  sdOk = SD.begin(SD_CS, SPI, 4000000) && SD.exists(IDX_PATH);
  Serial.println(sdOk ? "SD OK" : "SD FAILED");
  flashStatus(sdOk);                              // green = OK, red = failed

  WiFi.mode(WIFI_AP);
  WiFi.softAP(AP_SSID);                           // open network
  dns.start(53, "*", WiFi.softAPIP());
  if (MDNS.begin("wikipoint")) Serial.println("mDNS: wikipoint.local");

  setupWeb();
  server.begin();
  lastStations = WiFi.softAPgetStationNum();
  drawSplash();
  wakeScreen();
  Serial.print("Open http://"); Serial.println(WiFi.softAPIP());
}

void loop() {
  dns.processNextRequest();
  server.handleClient();
  pollButton();
  checkClients();
  animateSplash();
  if (screenOn && millis() - lastActivity > SLEEP_AFTER_MS) sleepScreen();
  delay(2);
}
