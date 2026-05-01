# Arduino - Sistem Digital

Proyek Arduino untuk mata kuliah Sistem Digital (Semester 2).

## Deskripsi
Proyek ini berisi berbagai sketch Arduino yang mendemonstrasikan konsep-konsep dalam sistem digital, termasuk penggunaan tombol, LED, dan logika digital.

## File-file
- `no1.ino` - Sketch utama: Kontrol LED dengan dua tombol

## Hardware yang Digunakan
- Arduino Board
- 2 Push Buttons (tombol tekan)
- 1 LED
- Resistor dan kabel penghubung

## Pinout
- Button 1 (Tombol A - Kabel Biru): Pin 7
- Button 2 (Tombol B - Kabel Kuning): Pin 6
- LED: Pin 8

## Cara Menggunakan
1. Hubungkan hardware sesuai dengan pinout di atas
2. Upload sketch ke Arduino Board
3. Buka Serial Monitor (baud rate: 9600)
4. Tekan tombol untuk melihat perubahan status

## Logika
- LED akan ON ketika kedua tombol (A dan B) ditekan bersamaan
- LED akan OFF jika salah satu atau kedua tombol tidak ditekan
- Status kedua tombol akan ditampilkan di Serial Monitor setiap 1 detik

## Author
Semester 2 - Sistem Digital

## License
MIT
