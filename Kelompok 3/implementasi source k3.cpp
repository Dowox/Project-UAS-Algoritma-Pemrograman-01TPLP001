#include <iostream>
#include <string>
using namespace std;

int main() {

    // ================= IDENTITAS KELOMPOK =================
    cout << "=============================================\n";
    cout << " SISTEM SERVICE & TRACKING PC / LAPTOP\n";
    cout << " Kelompok 3 (01TPLP001)\n";
    cout << "---------------------------------------------\n";
    cout << " Nama Anggota:\n";
    cout << " 1. Arien Zelpy                      (251011400064)\n";
    cout << " 2. Bilqis Ananda Putri Sholehah     (251011400078)\n";
    cout << " 3. Yuan Dwi Prasetyo                (251011402282)\n";
    cout << " 4. Putra Ridho Nasada Siagian       (251011402546)\n";
    cout << " 5. Gading Chandra Pawukir           (251011400054)\n";
    cout << " 6. Rifqi Fadillah                   (251011401574)\n";
    cout << "=============================================\n\n";

    // ================= S1 : Pendaftaran Member =================
    string nama, noWA, tanggal, perangkat;
    cout << "=== PENDAFTARAN MEMBER ===\n";
    cout << "Nama                 : ";
    getline(cin, nama);
    cout << "No WhatsApp          : ";
    getline(cin, noWA);
    cout << "Tanggal Pesanan      : ";
    getline(cin, tanggal);
    cout << "Jenis Perangkat (PC/Laptop): ";
    getline(cin, perangkat);

    // ================= S2 : Input Data Pelanggan =================
    string keluhan;
    cout << "\n=== INPUT DATA PELANGGAN ===\n";
    cout << "Keluhan              : ";
    getline(cin, keluhan);

    // ================= IF : Cek Lanjut =================
    int tipeKerusakan;
    cout << "\n=== CEK JENIS KERUSAKAN ===\n";
    cout << "1. Kerusakan Ringan\n";
    cout << "2. Kerusakan Berat\n";
    cout << "Pilih (1/2)          : ";
    cin >> tipeKerusakan;

    int pilihan;
    int biaya = 0;
    string keteranganKerusakan;

    // ================= P1 : Proses Analisis Awal =================
    cout << "\n=== PROSES ANALISIS AWAL ===\n";

    if (tipeKerusakan == 1) {
        cout << "KERUSAKAN RINGAN:\n";
        cout << "1. Instal ulang OS / Software error      - Rp150000\n";
        cout << "2. Keyboard tidak responsif (sebagian)   - Rp250000\n";
        cout << "3. Touchpad tidak berfungsi              - Rp300000\n";
        cout << "4. Laptop lemot / virus / blue screen    - Rp200000\n";
        cout << "5. Overheat / kipas kotor                - Rp250000\n";
        cout << "Pilih (1-5): ";
        cin >> pilihan;

        if (pilihan == 1) { biaya = 150000; keteranganKerusakan = "Instal ulang OS"; }
        else if (pilihan == 2) { biaya = 250000; keteranganKerusakan = "Keyboard tidak responsif"; }
        else if (pilihan == 3) { biaya = 300000; keteranganKerusakan = "Touchpad rusak"; }
        else if (pilihan == 4) { biaya = 200000; keteranganKerusakan = "Laptop lemot / virus"; }
        else if (pilihan == 5) { biaya = 250000; keteranganKerusakan = "Overheat"; }
        else {
            cout << "Pilihan tidak valid!\n";
            return 0;
        }
    } 
    else {
        cout << "KERUSAKAN BERAT:\n";
        cout << "1. LCD mati total / blank                - Rp900000\n";
        cout << "2. Keyboard mati total                   - Rp500000\n";
        cout << "3. Laptop mati total / no display        - Rp1000000\n";
        cout << "4. Harddisk/SSD rusak                    - Rp1000000\n";
        cout << "Pilih (1-4): ";
        cin >> pilihan;

        if (pilihan == 1) { biaya = 900000; keteranganKerusakan = "LCD mati total"; }
        else if (pilihan == 2) { biaya = 500000; keteranganKerusakan = "Keyboard mati total"; }
        else if (pilihan == 3) { biaya = 1000000; keteranganKerusakan = "Laptop mati total"; }
        else if (pilihan == 4) { biaya = 1000000; keteranganKerusakan = "Harddisk/SSD rusak"; }
        else {
            cout << "Pilihan tidak valid!\n";
            return 0;
        }
    }

    // ================= S3 : Konfirmasi Layanan =================
    char konfirmasi;
    cout << "\n=== KONFIRMASI LAYANAN ===\n";
    cout << "Jenis Kerusakan : " << keteranganKerusakan << endl;
    cout << "Total Biaya    : Rp" << biaya << endl;
    cout << "Setuju lanjut service? (y/n): ";
    cin >> konfirmasi;

    if (konfirmasi != 'y' && konfirmasi != 'Y') {
        cout << "\n=== SERVICE DIBATALKAN ===\n";
        cout << "Status : Service dibatalkan oleh pelanggan\n";
        return 0;
    }

    // ================= P3 : Proses Perbaikan =================
    cout << "\n=== PROSES PERBAIKAN ===\n";
    cout << "Teknisi melakukan perbaikan sesuai kerusakan...\n";

    // ================= P4 : Tracking Proses Service =================
    cout << "\n=== TRACKING SERVICE ===\n";
    cout << "Status 1 : Perangkat diterima teknisi\n";
    cout << "Status 2 : Proses perbaikan berlangsung\n";
    cout << "Status 3 : Pengujian hasil perbaikan\n";

    // ================= S4 : Update Status =================
    cout << "\nStatus Service : Hampir selesai\n";

    // ================= S5 : Verifikasi Hasil =================
    char hasil;
    cout << "\n=== VERIFIKASI HASIL ===\n";
    cout << "Apakah perbaikan berhasil? (y/n): ";
    cin >> hasil;

    if (hasil != 'y' && hasil != 'Y') {
        cout << "\n=== PERBAIKAN ULANG ===\n";
        cout << "Teknisi melakukan koreksi ulang...\n";
    }

    // ================= S6 : Data Cocok =================
    cout << "\n=== SERVICE SELESAI ===\n";
    cout << "Status : Valid & Selesai\n";

    // ================= PEMBAYARAN =================
    // ================= PEMBAYARAN =================
    int metode;
    int bayar;
    cout << "\n=== PEMBAYARAN ===\n";
    cout << "Total yang harus dibayar : Rp" << biaya << endl;
    cout << "1. Cash\n";
    cout << "2. Transfer Bank\n";
    cout << "Pilih metode (1/2): ";
    cin >> metode;

    if (metode == 1) {
        // ===== Pembayaran Cash =====
        cout << "\n--- PEMBAYARAN CASH ---\n";
        cout << "Masukkan uang bayar : Rp";
        cin >> bayar;

        if (bayar < biaya) {
            cout << "Uang tidak cukup! Pembayaran gagal.\n";
            return 0;
        } else {
            cout << "Pembayaran berhasil.\n";
            cout << "Kembalian : Rp" << (bayar - biaya) << endl;
        }
    } 
    else if (metode == 2) {
        // ===== Pembayaran Transfer =====
        cout << "\n--- PEMBAYARAN TRANSFER BANK ---\n";
        cout << "Silakan transfer ke rekening berikut:\n";
        cout << "Bank BCA  : 1234567890 a.n SERVICE KOMPUTER\n";
        cout << "Masukkan jumlah transfer : Rp";
        cin >> bayar;

        if (bayar < biaya) {
            cout << "Transfer kurang! Pembayaran belum lunas.\n";
            return 0;
        } else {
            cout << "Transfer berhasil.\n";
            if (bayar > biaya) {
                cout << "Kelebihan transfer akan dikonfirmasi admin.\n";
            }
        }
    } 
    else 
        cout << "Metode pembayaran tidak valid!\n";
        return 0;
    }

