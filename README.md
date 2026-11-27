# 📘 Panduan Tugas Besar: Kamus Gimmick C++ (GUI & Easter Egg)

Selamat datang di repositori resmi **Tugas Besar Praktikum Struktur Data**.

Tugas besar ini menantang setiap kelompok untuk membangun aplikasi desktop **Kamus Gimmick Dwibahasa (Indonesia ⇄ Inggris)** menggunakan bahasa **C++**. Aplikasi ini dilengkapi dengan antarmuka grafis (**GUI**) dan mekanisme **Easter Egg (Gimmick)** yang akan memicu aksi visual tersembunyi (gambar meme, audio, animasi teks, atau efek khusus) ketika kata-kata tertentu dimasukkan.

---

## 🎯 Tujuan Pembelajaran
1. **Pemahaman Pointer & Alokasi Memori**: Mengelola alokasi memori dinamis (`new` / `delete`) secara manual tanpa memory leak.
2. **Implementasi Struktur Data Tingkat Lanjut Mandiri (*From Scratch*)**:
   - Membangun **Red-Black Tree (RBT)** lengkap dengan operasi rotasi dan penyeimbangan (*balancing*), **ATAU**
   - Membangun **Custom Hash Map** lengkap dengan fungsi hash, resolusi tabrakan (*collision handling*), dan *dynamic rehashing*.
3. **Penerapan Object-Oriented Programming (OOP) C++**: Memanfaatkan konsep *Inheritance* dan *Polymorphism* (Abstract Class / Virtual Functions) untuk mengelola aneka ragam aksi Easter Egg secara modular.
4. **Pengembangan GUI Modern C++**: Menghubungkan logika algoritma dengan antarmuka visual berbasis desktop.

---

## ⚠️ Aturan Ketat (Non-Negotiable)
- **DILARANG KERAS** menggunakan kontainer bawaan C++ STL seperti `std::map`, `std::unordered_map`, `std::set`, atau `std::multimap` untuk struktur data utama kamus!
- Seluruh struktur data pencarian wajib diimplementasikan dari nol menggunakan class/struct, pointer, dan algoritma penyeimbangan/hashing buatan kelompok sendiri.
- Penggunaan library STL lain yang diperbolehkan hanyalah: `std::string`, `std::vector` (hanya untuk penampung sekunder/buffer data non-kamus), `std::ifstream` (file I/O), dan `std::cout`.

---

## 👥 Pembagian 9 Kelompok & 9 Tema Unik

Untuk menjamin orisinalitas dan mencegah kesamaan antar kelompok, kelas dibagi menjadi **9 Kelompok** dengan **9 Tema Kamus Unik** serta alokasi struktur data seimbang:

| No | Kelompok | Tema Kamus | Struktur Data Utama | Karakteristik & Vibes UI |
|:---:|:---:|:---|:---:|:---|
| **1** | Kelompok 1 | **The Programmer's Nightmare** *(Istilah Coding & IT ⇄ Indo)* | **Red-Black Tree** | Dark Mode, Matrix green terminal, hacker aesthetic. |
| **2** | Kelompok 2 | **Gamers Assemble** *(Istilah Gaming & Esports ⇄ Indo)* | **Red-Black Tree** | Retro 8-bit, neon cyberpunk, game HUD layout. |
| **3** | Kelompok 3 | **Jaksel Overthinking** *(Slang Gaul Jaksel ⇄ English Baku)* | **Red-Black Tree** | Minimalist aesthetic, warna pastel Instagrammable. |
| **4** | Kelompok 4 | **Wibu & Otaku Sanctuary** *(Istilah Anime/Manga ⇄ Indo)* | **Red-Black Tree** | Manga panel style, speed lines komik jepang. |
| **5** | Kelompok 5 | **Campus Survival Guide** *(Derita Mahasiswa & Kuliah ⇄ English)* | **Red-Black Tree** | Sticky notes, binder bergaris, panic boss key. |
| **6** | Kelompok 6 | **Gen-Z Brainrot** *(Slang Internet Gen-Z ⇄ Bahasa Baku)* | **Custom Hash Map** | Vibrant TikTok style, meme sound effects, chaotic font. |
| **7** | Kelompok 7 | **Medical Emergency** *(Istilah Medis & Kedokteran ⇄ Bahasa Awam)* | **Custom Hash Map** | Monitor EKG pasien, putih-cyan steril, grafik denyut. |
| **8** | Kelompok 8 | **To The Moon** *(Kripto, Saham & Finansial ⇄ Indo)* | **Custom Hash Map** | Candlestick bursa saham, roket to the moon, money fx. |
| **9** | Kelompok 9 | **Chef's Kitchen** *(Kuliner Dunia & Masak ⇄ Bahasa Warung)* | **Custom Hash Map** | Papan kayu restoran, oranye-cokelat hangat, api masakan. |

---

## 💡 Rincian Spesifikasi Setiap Tema (CONTOH DAN TIDAK BOLEH SAMA)

### Kelompok 1: *The Programmer's Nightmare*
- **Contoh Kata Kunci**: `segfault`, `merge conflict`, `spaghetti code`, `production`, `revisi`, `memory leak`, `infinite loop`.
- **Ide Easter Egg**:
  - Simulasi *Fake Blue Screen of Death (BSOD)* di area gimmick.
  - Efek teks Matrix berjatuhan hijau terang.
  - Meme StackOverflow / meme *"It works on my machine"*.

### Kelompok 2: *Gamers Assemble*
- **Contoh Kata Kunci**: `clutch`, `smurf`, `rage quit`, `nerf`, `afk`, `gank`, `respawn`.
- **Ide Easter Egg**:
  - Suara audio *"Mission Passed - Respect +"* atau suara *"Defeat"*.
  - Animasi pixel art karakter game bergerak.
  - Mini-game refleks 5 detik (tombol bergerak yang harus diklik).

### Kelompok 3: *Jaksel Overthinking*
- **Contoh Kata Kunci**: `which is`, `literally`, `salty`, `ghosting`, `spill`, `burnout`, `prefer`.
- **Ide Easter Egg**:
  - Suara potongan audio podcaster *"Ya gitu deh ya..."*.
  - Efek layar bergoyang (*shake screen*) saat kata `salty` atau `burnout`.
  - Gambar meme secangkir kopi senja dengan kutipan sarkas.

### Kelompok 4: *Wibu & Otaku Sanctuary*
- **Contoh Kata Kunci**: `isekai`, `tsundere`, `nakama`, `chuu2byou`, `senpai`, `wibu`, `waifu`.
- **Ide Easter Egg**:
  - Sound effect *"Nani?!"* atau efek lagu meme Jojo *"To be continued"*.
  - Garis efek kecepatan (*speed lines*) anime di panel visual.
  - Pop-up gambar karakter anime dengan ekspresi lucu.

### Kelompok 5: *Campus Survival Guide*
- **Contoh Kata Kunci**: `titip absen`, `dospem`, `sks`, `plagiasi`, `skripsi`, `semhas`, `revisi`.
- **Ide Easter Egg**:
  - Suara instrumen horor saat mencari kata `dospem` atau `revisi`.
  - **Fitur "Boss Key"**: tombol darurat yang jika ditekan langsung menyamarkan aplikasi menjadi spreadsheet Excel palsu.
  - Meme tangisan mahasiswa semester akhir.

### Kelompok 6: *Gen-Z Brainrot*
- **Contoh Kata Kunci**: `skibidi`, `rizz`, `sigma`, `gyatt`, `fanum tax`, `mewing`, `edge`.
- **Ide Easter Egg**:
  - Sound effect *vine boom sound* yang kencang.
  - Gambar meme GigaChad / pose mewing langsung memenuhi area gimmick.
  - Efek teks berkedip dan bergoyang.

### Kelompok 7: *Medical Emergency*
- **Contoh Kata Kunci**: `insomnia`, `amnesia`, `vertigo`, `cardiac arrest`, `placebo`, `migrain`.
- **Ide Easter Egg**:
  - Grafik garis EKG detak jantung berdenyut (menjadi *flatline* jika kata kritis).
  - Suara detak jantung berdegup kencang (`heartbeat.wav`).
  - Tampilan visual gambar rontgen / X-ray transparan di area gimmick.

### Kelompok 8: *To The Moon*
- **Contoh Kata Kunci**: `rugpull`, `bullish`, `bearish`, `fomo`, `to the moon`, `hodl`, `margin call`.
- **Ide Easter Egg**:
  - Suara mesin kasir *"Ka-ching!"* dan animasi uang beterbangan saat kata `bullish`.
  - Grafik merah terjun bebas saat kata `rugpull` atau `loss`.
  - Meme Dogecoin roket meluncur ke luar angkasa.

### Kelompok 9: *Chef's Kitchen*
- **Contoh Kata Kunci**: `flambé`, `al dente`, `sauté`, `sous vide`, `garnish`, `marinate`, `caramelize`.
- **Ide Easter Egg**:
  - Animasi kobaran api membakar area gimmick saat kata `flambé`.
  - Meme suara Gordon Ramsay teriak *"It's RAW!"*.
  - Efek visual asap wajan atau pisau memotong bahan masakan.

---

## 🎨 ARAHAN WAJIB: KUSTOMISASI UI (AGAR TIAP KELOMPOK BEDA TOTAL)

> ⛔ **PENTING: DILARANG MENGUMPULKAN APLIKASI DENGAN TAMPILAN DEFAULT TEMPLATE (ABU-ABU GELAP BAWAAN)!**  
> Setiap kelompok **wajib merombak minimal 4 aspek antarmuka visual** berikut agar sesuai dengan tema kelompok masing-masing. Penilaian estetika & kesesuaian tema bernilai **20%** dari total nilai tubes.

### 1. Perombakan Skema Warna (Color Palette / Themes)
Ubah palet warna Dear ImGui melalui `ImGui::GetStyle().Colors[...]`. Lihat contoh preset siap pakai di file [`include/ThemeHelper.hpp`](include/ThemeHelper.hpp):
- **Kelompok 1 (Programmer)**: Dominan Hitam Pekat + Hijau Fosfor CRT (`#00FF33`) + Font Monospace. Sudut jendela wajib lancip (`WindowRounding = 0.0f`).
- **Kelompok 2 (Gamer)**: Ungu Gelap (`#140826`) + Aksen Neon Cyan (`#00F0FF`) + Hot Pink (`#FF007F`).
- **Kelompok 3 (Jaksel)**: Pastel Aesthetic (Cream `#F5EBE0` + Muted Rose `#D5A6BD` + Text Dark Slate). Sudut tombol melengkung bulat (`WindowRounding = 12.0f`).
- **Kelompok 4 (Wibu/Manga)**: Monokrom Komik (Putih Kertas `#FAFAFA` + Tinta Hitam `#111111` + Aksen Merah/Sakura `#FF69B4`).
- **Kelompok 5 (Campus Life)**: Kuning Kertas Catatan (`#FFF9C4`) + Tinta Pena Biru Tua (`#0D47A1`).
- **Kelompok 6 (Gen-Z)**: Hitam OLED + TikTok Cyan (`#25F4EE`) + TikTok Red (`#FE2C55`).
- **Kelompok 7 (Medical)**: Navy Gelap (`#0A192F`) + Garis Neon Cyan EKG (`#64FFDA`) steril.
- **Kelompok 8 (To The Moon)**: Dark Mode Bursa Efek + Bull Green (`#0ECB81`) + Bear Red (`#F6465D`).
- **Kelompok 9 (Chef)**: Cokelat Kayu Espresso (`#2C1B18`) + Terracotta Oranye (`#D35400`) + Emas Mentega (`#F39C12`).

### 2. Kustomisasi Tipografi & Font
Mahasiswa dapat mengunduh font gratis (Google Fonts / DaFont berformat `.ttf`) dan menaruhnya di folder `assets/`. Load font di awal fungsi `main`:
```cpp
// Contoh memuat font retro / tema khusus
ImFont* customFont = io.Fonts->AddFontFromFileTTF("assets/pixel_font.ttf", 18.0f);
```

### 3. Perombakan Paradigma Desain & Tata Letak (Wajib Beda per Kelompok)
Setiap kelompok **wajib mengadopsi paradigma antarmuka unik** sesuai temanya, BUKAN sekadar form input-output standar:
1. **Kelompok 1 (Programmer) ➔ Virtual Terminal / IDE Debugger**:
   - Layout bergaya terminal shell Linux / Neovim.
   - Dilengkapi **Memory Inspector Panel**: Menampilkan alamat pointer memori node RBT (`0x7ffd...`), kedalaman level (*depth*), dan warna node (`RED`/`BLACK`).
2. **Kelompok 2 (Gamer) ➔ Game HUD / Arcade Machine**:
   - Layout bergaya mesin game arcade 80s/90s.
   - Dilengkapi **Combo Meter & XP Bar**: Bar bertambah setiap menerjemahkan kata, tombol bergaya arcade joystick.
3. **Kelompok 3 (Jaksel) ➔ Social Media / Chat Messenger**:
   - Layout bergaya aplikasi chatting (WhatsApp / iMessage).
   - Pengguna mengetik di kolom pesan bawah, terjemahan dan meme Easter Egg muncul sebagai **"Stiker Balasan"** di bubble chat.
4. **Kelompok 4 (Wibu/Manga) ➔ Visual Novel / Manga Panel**:
   - Layout dialog komik / visual novel.
   - Ada karakter di pojok dengan ekspresi wajah yang berubah (*Sprite Changer*) saat kata kunci terpicu, dan efek teks mengetik (*Typewriter*).
5. **Kelompok 5 (Campus Life) ➔ Binder Catatan Kuliah & Fitur Boss Key**:
   - Tampilan berbentuk buku agenda / clipboard catatan dengan sticky notes.
   - Dilengkapi **Fitur "Boss Key"**: Tombol darurat yang instan menyamarkan aplikasi jadi spreadsheet Excel palsu saat dosen lewat.
6. **Kelompok 6 (Gen-Z) ➔ Vertical Feed / Smartphone Card**:
   - Jendela aplikasi berbentuk smartphone rasio vertikal (9:16).
   - Format kartu geser dengan tombol interaksi Like (❤️) dan sound effect internet khas.
7. **Kelompok 7 (Medical) ➔ Monitor Pasien ICU / EKG Dashboard**:
   - Layout didesain persis seperti monitor tanda vital rumah sakit.
   - Dilengkapi **Live EKG Waveform**: Menggunakan `ImGui::PlotLines`, ada grafik detak jantung berdenyut yang berubah jadi *flatline* jika kata kritis.
8. **Kelompok 8 (To The Moon) ➔ Bloomberg / Trading Candlestick**:
   - Layout bursa saham dan exchange kripto.
   - Dilengkapi simulasi candlestick naik-turun dan widget saldo dompet virtual ($USDT).
9. **Kelompok 9 (Chef) ➔ Restaurant POS / Recipe Menu**:
   - Layout layar kasir restoran layar sentuh (*Point of Sale*) dengan tab kategori hidangan.
   - Easter Egg menampilkan piring saji interaktif yang bisa dipicu aksi "flambé" atau "chop".

### 4. Dekorasi Gimmick Pane
Area bawah tempat munculnya Easter Egg wajib diberi bingkai tebal (*frame border*) dengan warna menyala, header tema kelompok, atau label animasi interaktif.

---

## 🛠️ Spesifikasi Teknis Struktur Data

### 🌲 Jalur Red-Black Tree (RBT) — Kelompok 1 s.d. 5
- Setiap node wajib memiliki field:
  - `key` (kata kunci, case-insensitive)
  - `translation` (arti kata)
  - `gimmick` (pointer ke instance `EasterEgg*`)
  - `color` (`RED` / `BLACK`)
  - `left`, `right`, `parent` pointer
- Mahasiswa wajib melengkapi:
  - Prosedur **Rotasi Kiri** (*Left Rotation*) dan **Rotasi Kanan** (*Right Rotation*).
  - Prosedur **Penyeimbangan Insert** (*Insert Fix-up*) untuk mengatasi *Red-Red Violation*.
  - Menjaga 5 Properti Dasar RBT (Akar selalu hitam, daun NIL hitam, anak dari node merah selalu hitam, dan black-height seimbang).

### 🗄️ Jalur Custom Hash Map — Kelompok 6 s.d. 9
- Setiap elemen disimpan dalam hash table dengan ukuran dinamis:
- Mahasiswa wajib melengkapi:
  - **Fungsi Hash Mandiri** (misal algoritma *djb2*, *Polynomial Rolling*, atau *FNV-1a*).
  - **Penanganan Tabrakan (*Collision Handling*)**:
    - *Separate Chaining* (menggunakan *Custom Linked List* mandiri), **ATAU**
    - *Open Addressing* (*Linear Probing* / *Quadratic Probing* / *Double Hashing*).
  - **Dynamic Rehashing**: Ketika *load factor* ($\alpha > 0.75$), kapasitas tabel digandakan (ke bilangan prima berikutnya) dan seluruh node lama dipindahkan ke posisi hash baru.

---

## 🎭 Desain Kode Easter Egg (OOP Polymorphism)
Untuk menjaga agar kode bersih dan tidak berantakan dengan tumpukan ratusan `if-else`, seluruh aksi Easter Egg wajib mengimplementasikan interface abstrak `EasterEgg` yang berada di `include/EasterEgg.hpp`:

```cpp
class EasterEgg {
public:
    virtual ~EasterEgg() = default;
    virtual void renderUI(SDL_Renderer* renderer) = 0;
};
```

Contoh pembuatan Easter Egg baru:
```cpp
class MemeEasterEgg : public EasterEgg {
    // Memuat gambar dan menampilkan teks/meme di layar ImGui
    void renderUI(SDL_Renderer* renderer) override {
        ImGui::TextColored(ImVec4(1, 0.8, 0, 1), "[EASTER EGG ACTIVE!]");
        ImGui::Image((ImTextureID)(intptr_t)texture, ImVec2(300, 200));
    }
};
```

---

## 🚀 Panduan Kompilasi & Menjalankan Template Skeleton

Template skeleton ini sudah dilengkapi dengan library GUI **Dear ImGui** dan **SDL2** yang sangat ringan, tanpa perlu menginstal SDK raksasa.

### Prasyarat:
- **Linux (Ubuntu/Debian)**:
  ```bash
  sudo apt update
  sudo apt install g++ make libsdl2-dev
  ```
- **macOS**:
  ```bash
  brew install sdl2 make
  ```
- **Windows**:
  - Gunakan **MSYS2** (disarankan) dan jalankan: `pacman -S mingw-w64-x86_64-gcc mingw-w64-x86_64-SDL2 make`
  - Atau gunakan **Visual Studio** / **CLion** via `CMakeLists.txt`.

### 1. Kompilasi & Jalankan dengan Makefile (Linux & macOS)
```bash
# Kompilasi aplikasi
make

# Jalankan aplikasi
make run

# Bersihkan build
make clean
```

### 2. Kompilasi & Jalankan dengan CMake (Cross-Platform)
```bash
mkdir build && cd build
cmake ..
cmake --build .

# Jalankan executable
./kamus_app        # (Linux / Mac)
kamus_app.exe      # (Windows)
```

---

## 📊 Rubrik Penilaian (Total: 100% + 10% Bonus)

| Kategori | Bobot | Indikator Penilaian |
| :--- | :---: | :--- |
| **1. Algoritma & Struktur Data Mandiri** | **40%** | • Keberhasilan implementasi RBT / Hash Map murni tanpa STL map.<br>• Logika rotasi/balancing atau hashing/collision/rehashing berjalan presisi.<br>• Pointer & alokasi memori bersih (destruktor melepas seluruh node dengan `delete`). |
| **2. Fungsionalitas GUI & Integrasi Kamus** | **25%** | • UI desktop berjalan mulus dan stabil.<br>• Switch bahasa (ID ⇄ EN) bekerja presisi.<br>• Input kata secara tepat memicu terjemahan & gimmick yang relevan.<br>• Penanganan kata yang tidak terdaftar tidak menimbulkan crash. |
| **3. Kreativitas & Kesesuaian Tema** | **20%** | • Memiliki minimal **10 - 15 kata khusus** sesuai tema kelompok.<br>• Variasi Easter Egg unik (gambar, suara, animasi, interaksi, atau link eksternal).<br>• Penerapan Polimorfisme C++ pada class Easter Egg. |
| **4. Dokumentasi & Sesi Demo / QnA** | **15%** | • README memuat cara build dan daftar cheat sheet kata kunci gimmick.<br>• Setiap anggota kelompok mampu menjelaskan baris kode dan algoritma saat diuji asdos. |
| **Bonus (Opsional)** | **+10%** | Autocomplete kata saat mengetik, atau visualizer struktur data (grafik RBT/Hash bucket di UI). |

---

## ⏱️ Alur Sesi Demo Pengujian (15 Menit per Kelompok)
1. **5 Menit**: Mahasiswa mendemokan GUI kamus mereka, mengetik kata kunci, dan menunjukkan 3-5 Easter Egg paling kreatif buatan kelompok.
2. **5 Menit**: Asisten Dosen melakukan uji batas (mengetik kata acak, menguji switch bahasa bolak-balik, menguji dataset).
3. **5 Menit**: Bedah kode pointer dan algoritma (tanya jawab teknis per anggota kelompok untuk menguji pemahaman individu).

---
*Selamat Berkarya dan Sukses Menjalani Tugas Besar Struktur Data!*
