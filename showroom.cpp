#include <iostream>

using namespace std;

struct showroom{
    int id;
    string namaMobil;
    string merkMobil;
    int tahun;
    long long harga;
};

int main(){
    int pilihan;
    int total = 0;
    int autoID = 1;
    int cariID;
    bool ditemukan = false;
    showroom mobil[50];

    do
    {
        cout << "=====SELAMAT DATANG DI SHOWROOM=====" << endl;
        cout << "1. Tambah Data Mobil ke Showroom" << endl;
        cout << "2. Lihat Semua Data Mobil Di Showroom" << endl;
        cout << "3. Hapus Data Mobil Showroom Berdasarkan ID" << endl;
        cout << "4. Keluar dari Showroom" << endl;
        cout << "==================================" << endl;
        cout << "Masukkan Pilihan : ";
        cin >> pilihan;

        switch (pilihan)
        {
        case 1:
            if (total >= 50)
            {
                cout << "DATA PENUH SILAHKAN HAPUS TERLEBIH DAHULU" << endl;
                break;
            }
            mobil[total].id = autoID;
            cout << "NAMA MOBIL : ";
            getline(cin >> ws, mobil[total].namaMobil);
            cout << "MERK MOBIL : ";
            cin >> mobil[total].merkMobil;
            cout << "TAHUN MOBIL : ";
            cin >> mobil[total].tahun;
            cout << "HARGA MOBIL : ";
            cin >> mobil[total].harga;

            total++;
            autoID++;

            cout << "DATA BERHASIL DITAMBAHKAN " << endl;
            break;
        case 2:
            if (total == 0)
            {
                cout << "DATA KOSONG / BELUM DIMASUKKAN" << endl;
                break;
            }
            for (int i = 0; i < total; i++)
            {
                cout << "===================" << endl;
                cout << "ID MOBIL :" << mobil[i].id << endl;
                cout << "NAMA MOBIL :" << mobil[i].namaMobil << endl;
                cout << "MERK MOBIL :" << mobil[i].merkMobil << endl;
                cout << "TAHUN MOBIL :" << mobil[i].tahun << endl;
                cout << "HARGA MOBIL :" << mobil[i].harga << endl; 
                cout << "===================" << endl;
            }
            

            break;
        case 3:
            ditemukan = false;
            cout << "MASUKKAN ID :  " << endl;
            cin >> cariID;

            for (int i = 0; i < total; i++)
            {
                if (mobil[i].id == cariID)
                {
                    for (int j = i; j < total - 1; j++)
                    {
                        mobil[j] = mobil[j+1];
                    }
                    total--;
                    ditemukan = true;
                    cout << "DATA BERHASIL DIHAPUS !" << endl;
                }
            }
            if (!ditemukan)
            {
                cout << "DATA TIDAK DITEMUKAN !!" << endl;
            }
            break;
         case 4:
            cout << "ANDA TELAH KELUAR DARI SHOWROOM ! TERIMAKASIH!" << endl;
            break;
        
        default:
            break;
        }

    } while (pilihan !=4);
    
    return 0;
}