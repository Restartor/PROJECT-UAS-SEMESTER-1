#include <iostream>

using namespace std;
struct sistemvoting
{
    string nama;
    int pilihan;
};


int main(){
    int prabowo = 0, jokowi = 0, ganjar = 0;
    int jumlahPemilih;
    sistemvoting voting[20];


    cout << "BERAPA JUMLAH PEMILIH :";
    cin >> jumlahPemilih;

    for (int i = 0; i < jumlahPemilih; i++)
    {
        cout << "NAMA PEMILIH : ";
        cin >> voting[i].nama;
        cout << "1.PRABOWO 2.JOKOWI 3.GANJAR : ";
        cin >> voting[i].pilihan;
        
        switch (voting[i].pilihan)
        {
        case 1:
            prabowo++;
            break;
                    case 2:
            jokowi++;
            break;
                    case 3:
            ganjar++;
            break;
        
        default:
        cout << "PILIHAN TIDAK ADA " << endl;
            break;
        }
    }
    

    cout << "HASIL SUARA" << endl;

    cout << "PRABOWO : " << prabowo << endl;
    cout << "JOKOWI : " << jokowi << endl;
    cout << "GANJAR : " << ganjar << endl;

    return 0;
}