// Penentuan pin untuk jalur Utara
const int utaraMerah = 2;
const int utaraKuning = 3;
const int utaraHijau = 4;

// Penentuan pin untuk jalur Timur
const int timurMerah = 5;
const int timurKuning = 6;
const int timurHijau = 7;

// Penentuan pin untuk jalur Selatan
const int selatanMerah = 8;
const int selatanKuning = 9;
const int selatanHijau = 10;

// Penentuan pin untuk jalur Barat
const int baratMerah = 11;
const int baratKuning = 12;
const int baratHijau = 13;

void setup() {
  // Mengatur semua pin dari 2 hingga 13 sebagai output
  for (int i = 2; i <= 13; i++) {
    pinMode(i, OUTPUT);
  }

  // Kondisi awal: seluruh lampu menyala merah sebelum ada yang aktif
  digitalWrite(utaraMerah, HIGH);
  digitalWrite(timurMerah, HIGH);
  digitalWrite(selatanMerah, HIGH);
  digitalWrite(baratMerah, HIGH);
}

void loop() {
  // Lampu hijau akan aktif secara bergantian mengikuti arah jarum jam
  // Urutan: Utara → Timur → Selatan → Barat → kembali ke awal
  aktifkanSimpang(utaraMerah, utaraKuning, utaraHijau);
  aktifkanSimpang(timurMerah, timurKuning, timurHijau);
  aktifkanSimpang(selatanMerah, selatanKuning, selatanHijau);
  aktifkanSimpang(baratMerah, baratKuning, baratHijau);
}

// Fungsi ini digunakan untuk mengatur satu simpang secara terpisah
void aktifkanSimpang(int pinMerah, int pinKuning, int pinHijau) {

  // 1. Matikan lampu merah lalu nyalakan lampu hijau
  digitalWrite(pinMerah, LOW);
  digitalWrite(pinHijau, HIGH);

  // Lampu hijau aktif selama 5 detik
  delay(5000);

  // Matikan lampu hijau sebagai persiapan ke kuning
  digitalWrite(pinHijau, LOW);

  // 2. Lampu kuning berkedip sebanyak 3 kali
  for (int i = 0; i < 3; i++) {
    digitalWrite(pinKuning, HIGH);
    delay(300); // menyala sebentar
    digitalWrite(pinKuning, LOW);
    delay(300); // mati sebentar
  }

  // Setelah berkedip, lampu kuning menyala stabil selama 2 detik
  digitalWrite(pinKuning, HIGH);
  delay(2000);
  digitalWrite(pinKuning, LOW);

  // 3. Lampu merah dinyalakan kembali setelah siklus selesai
  digitalWrite(pinMerah, HIGH);
}