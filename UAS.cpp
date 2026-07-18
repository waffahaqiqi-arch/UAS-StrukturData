#include <iostream>
#include <iomanip>
using namespace std;

const int MAX = 100;

// Struktur data lagu
struct Lagu{
    string judul;
    string penyanyi;
};

// Stack
Lagu playlist[MAX];
int top = -1;

// =======================
// PUSH
// =======================
void tambahLagu(){

    if(top == MAX-1){
        cout<<"\nPlaylist penuh!\n";
        return;
    }

    top++;

    cin.ignore();

    cout<<"\nJudul Lagu     : ";
    getline(cin, playlist[top].judul);

    cout<<"Nama Penyanyi  : ";
    getline(cin, playlist[top].penyanyi);

    cout<<"\nLagu berhasil ditambahkan.\n";
}

// =======================
// POP
// =======================
void hapusLagu(){

    if(top==-1){
        cout<<"\nPlaylist masih kosong.\n";
        return;
    }

    cout<<"\nLagu \""<<playlist[top].judul<<"\" berhasil dihapus.\n";

    top--;
}

// =======================
// TAMPILKAN PLAYLIST
// =======================
void tampilPlaylist(){

    if(top==-1){
        cout<<"\nPlaylist masih kosong.\n";
        return;
    }

    cout<<"\n==============================\n";
    cout<<"      DAFTAR PLAYLIST\n";
    cout<<"==============================\n";

    cout<<left
        <<setw(5)<<"No"
        <<setw(30)<<"Judul Lagu"
        <<setw(25)<<"Penyanyi"<<endl;

    cout<<"-------------------------------------------------------------\n";

    int no=1;

    for(int i=top;i>=0;i--){

        cout<<left
            <<setw(5)<<no++
            <<setw(30)<<playlist[i].judul
            <<setw(25)<<playlist[i].penyanyi
            <<endl;
    }

}

// =======================
// CARI LAGU
// =======================
void cariLagu(){

    if(top==-1){
        cout<<"\nPlaylist kosong.\n";
        return;
    }

    string cari;

    cin.ignore();

    cout<<"\nMasukkan Judul Lagu : ";
    getline(cin,cari);

    bool ditemukan=false;

    for(int i=top;i>=0;i--){

        if(playlist[i].judul==cari){

            cout<<"\nLagu ditemukan.\n";
            cout<<"Judul     : "<<playlist[i].judul<<endl;
            cout<<"Penyanyi  : "<<playlist[i].penyanyi<<endl;

            ditemukan=true;
            break;
        }
    }

    if(!ditemukan)
        cout<<"\nLagu tidak ditemukan.\n";

}

// =======================
// CLEAR
// =======================
void clearPlaylist(){

    top=-1;

    cout<<"\nSemua playlist berhasil dihapus.\n";
}

// =======================
// MAIN
// =======================
int main(){

    int pilih;

    do{

        cout<<"\n=====================================================\n";
        cout<<"              UJIAN AKHIR SEMESTER\n";
        cout<<"=====================================================\n";
        cout<<"Nama  :  M Tijani Waffa Haqiqi\n";
        cout<<"NIM   :  202557201021\n";
        cout<<"Aplikasi : PLAYLIST MUSIK MENGGUNAKAN STACK\n";
        cout<<"=====================================================\n";

        cout<<"\nMENU\n";
        cout<<"1. Tambah Lagu (Push)\n";
        cout<<"2. Hapus Lagu Terakhir (Pop)\n";
        cout<<"3. Tampilkan Playlist\n";
        cout<<"4. Cari Lagu\n";
        cout<<"5. Clear Playlist\n";
        cout<<"0. Keluar\n";

        cout<<"\nPilih Menu : ";
        cin>>pilih;

        switch(pilih){

        case 1:
            tambahLagu();
            break;

        case 2:
            hapusLagu();
            break;

        case 3:
            tampilPlaylist();
            break;

        case 4:
            cariLagu();
            break;

        case 5:
            clearPlaylist();
            break;

        case 0:
            cout<<"\nTerima kasih.\n";
            break;

        default:
            cout<<"\nMenu tidak tersedia.\n";

        }

    }while(pilih!=0);

    return 0;
}
