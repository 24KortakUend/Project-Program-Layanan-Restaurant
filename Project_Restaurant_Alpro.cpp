#include <iostream>
#include <time.h>
#include <cstdlib>
#include <iomanip>
using namespace std;

char yesno;
int a,b,org;
int pilihmenu;
string makan[] = {"Nasi Rendang", "Nasi Ayam Goreng", "Nasi Ayam Bakar", "Nasi Ayam Pop", "Nasi Paru", "Nasi Cumi", "Nasi Gulai kikil",
                  "Nasi Telur dadar", "Nasi Balado ikan", "Nasi Gulai tunjang", "Nasi Dendeng balado", "Nasi Telur balado"};
int hargamakan[] = {15000, 12000, 12000, 13000, 16000, 16000, 16000, 12000, 15000, 17000, 17000, 12000};
string minum[] = {"Es jeruk", "Es teh", "Jeruk anget", "Teh anget"};
int hargaminum[] = {4000, 4000, 3500, 3500};
int x, y, jumlahmakan, jumlahminum, layanan;
int i;
int pesanmakan = 0;  // Menyimpan total pesanan
int pesanminum = 0;  // Menyimpan total pesanan
int menuPilihMakan[100];  // Array untuk menyimpan pilihan menu
int jumlahPesanMakan[100];  // Array untuk menyimpan jumlah pesanan
int menuPilihMinum[100];  // Array untuk menyimpan pilihan menu
int jumlahPesanMinum[100];  // Array untuk menyimpan jumlah pesanan
int totalmakan = 0, totalminum = 0;
bool validasi = false; //untuk mengulang mengisi tanggal jika tanggal reservasi sudah penuh
bool sama; //mencegah reservasi pada tanggal yang sama diruang yang sama
int reservasi; //memilih menu reservasi
int m; //penomoran pada saat cek total pembayaran
int k = 0; //jumlah total reservasi
int orang[60]; //mencatat jumlah orang pada reservasi
int room[60]; //mencatat nomor ruangan pada reservasi
int h; //membatasi jumlah reservasi pada tanggal yang sama
int banyakkonsumminum[60]; //mencatat banyaknya jenis minuman yang dipesan pada reservasi
int eat[60][100]; //memilih menu makanan
int quantitymakanan[60][100]; //jumlah dari jenis makanan yang dipesan
int quantityminuman[60][100]; //jumlah dari jenis minuman yang dipesan
int drinking[60][100]; //memilih menu minuman
int ruang; //memesan makanan dan total pembayaran pada ruangan yang sudah dipesan
int totalbayar[60]; //menghitung total biaya keseluruhan dari reservasi
int banyakkonsummakan[60]; //mencatat banyaknya jenis makanan yang dipesan pada reservasi
int biayareservasi = 100000; //biaya dari reservasi
string nama[60]; //mencatat nama pemesan
string telp[60]; //mencatat nomor telepon pemesan
string jam[60]; //mencatat jam kedatangan
string tanggal[60]; //mencatat tanggal
string date; //memesan makanan dan total pembayaran pada tanggal yang sudah dipesan
string namamakanan[60][100]; //mencatat makanan yang dipesan
string namaminuman[60][100]; //mencatat minuman yang dipesan
string hargamakanan[60][100]; //mencatat harga makanan yang dipesan
string hargaminuman[60][100]; //mencatat harga minuman yang dipesan
char sesuai = 'y'; //mengecek apakah data reservasi sudah sesuai
char balik; //kembali ke menu reservasi
char drink; //pesan minum atau tidak
char menumakanulang; //mengulang input menu yang sesuai
char menuminumulang; //mengulang input minuman yang sesuai

void makanan();
void inputmakan();
void minuman();
void inputminum();
void rekapmakan();
void rekapminum();
void rekap();
void menu();
void menu1();
void menu2();
void menu3();
void menu_utama();
void menuawal();
void kembali();
void keluar();

main()
{
    menu_utama();
    switch (layanan)
    {
    case 1:
        menu1();
        kembali();
        break;
    case 2:
        menu2();
        kembali();
        break;
    case 3:
        menu3();
        break;
    case 0:
        keluar();
        break;
    default:
        menuawal();
        kembali();
        break;
    }
}

void makanan() {
    cout << "\n\n\t MENU MAKANAN " << endl;
    cout << "\n1)  Nasi Rendang          IDR : 15.000";
    cout << "\n2)  Nasi Ayam Goreng      IDR : 12.000";
    cout << "\n3)  Nasi Ayam Bakar       IDR : 12.000";
    cout << "\n4)  Nasi Ayam Pop         IDR : 13.000";
    cout << "\n5)  Nasi Paru             IDR : 16.000";
    cout << "\n6)  Nasi Cumi             IDR : 16.000";
    cout << "\n7)  Nasi Gulai kikil      IDR : 16.000";
    cout << "\n8)  Nasi Telur dadar      IDR : 12.000";
    cout << "\n9)  Nasi Balado ikan      IDR : 15.000";
    cout << "\n10) Nasi Gulai tunjang    IDR : 17.000";
    cout << "\n11) Nasi Dendeng balado   IDR : 17.000";
    cout << "\n12) Nasi Telur balado     IDR : 12.000 " << endl;
}

void inputmakan() {
    char tambahmakan; // Menambahkan opsi untuk menambah atau tidak
    do {
        cout << "Pemesanan ke-" << pesanmakan + 1 << endl;
        cout << "Masukkan no. menu (1-12): ";
        cin >> x;
        if (x < 1 || x > 12) {
            cout << "Pilihan tidak valid! Coba lagi." << endl;
            continue;  // Jika input tidak valid, ulangi pemesanan
        }
        cout << "Jumlah: ";
        cin >> jumlahmakan;
        menuPilihMakan[pesanmakan] = x - 1;  // Menyimpan pilihan menu dalam array (index - 1)
        jumlahPesanMakan[pesanmakan] = jumlahmakan;  // Menyimpan jumlah pesanan

        pesanmakan++;  // Increment jumlah pesanan

        cout << "Tambah Pesanan? (y/n): ";
        cin >> tambahmakan;

    } while (tambahmakan == 'y');  // Ulangi jika pengguna memilih 'y'
}

 void minuman(){
    cout<<"\n\n\t MENU MINUMAN "<<endl;
    cout<<"\n1) Es jeruk     IDR : 4.000";
    cout<<"\n2) Es teh       IDR : 4.000";
    cout<<"\n3) Jeruk Anget  IDR : 3.500";
    cout<<"\n4) teh Anget    IDR : 3.500"<<endl;
}
void inputminum(){
    char tambahminum;
    do{
        cout << "Pemesanan ke-" << pesanminum + 1 << endl;
        cout << "Masukkan no. menu (1-4): ";
        cin>>y;
        if (y < 1 || y > 4){
            cout<<"Pilihan tidak valid! Coba lagi."<<endl;
            continue;  // Jika input tidak valid, ulangi pemesanan
        }
        cout << "Jumlah: ";
        cin >> jumlahminum;
        menuPilihMinum[pesanminum] = y - 1;  // Menyimpan pilihan menu dalam array (index - 1)
        jumlahPesanMinum[pesanminum] = jumlahminum;  // Menyimpan jumlah pesanan

        pesanminum++;  // Increment jumlah pesanan

        cout << "Tambah Pesanan? (y/n): ";
        cin >> tambahminum;

    } while (tambahminum == 'y');  // Ulangi jika pengguna memilih 'y'
 }

void rekapmakan() {
    cout << "\n--- Total Pesanan ---" << endl;
    cout << setw(30) << left << "Pesanan" << setw(15) << "Harga" << setw(10) << "Jumlah" << setw(20) << "Total" << endl;
    for (i = 0; i < pesanmakan; i++) {
        cout << setw(30) << left << makan[menuPilihMakan[i]] << setw(15) << hargamakan[menuPilihMakan[i]] << setw(10) << jumlahPesanMakan[i] << setw(20) << hargamakan[menuPilihMakan[i]] * jumlahPesanMakan[i] << endl;
        // cout << "Pesanan " << i + 1 << ": " << makan[menuPilihMakan[i]] << " x " << jumlahPesanMakan[i] << " = IDR " 
        //      << hargamakan[menuPilihMakan[i]] * jumlahPesanMakan[i] << endl;
    }
}

void rekapminum() {
    for (i = 0; i < pesanminum; i++) {
        cout << setw(30) << left << minum[menuPilihMinum[i]] << setw(15) << hargaminum[menuPilihMinum[i]] << setw(10) << jumlahPesanMinum[i] << setw(20) << hargaminum[menuPilihMinum[i]] * jumlahPesanMinum[i] << endl;
    }
}

void rekap(){
    for (i = 0; i < pesanmakan; i++) {
        totalmakan += hargamakan[menuPilihMakan[i]] * jumlahPesanMakan[i];
    } 
    for (i = 0; i < pesanminum; i++) {
        totalminum += hargaminum[menuPilihMinum[i]] * jumlahPesanMinum[i];
    } 
    cout << setw(55) << left << "TOTAL: " << setw(20) << totalmakan + totalminum;
}

void menu(){
    makanan();  // Menampilkan menu makanan
    inputmakan();  // Memasukkan pesanan
    minuman();
    inputminum();
    rekapmakan();  // Menampilkan rekap pesanan
    rekapminum();
    rekap();
}

void menu2(){
    makanan();  // Menampilkan menu makanan
    inputmakan();  // Memasukkan pesanan
    minuman();
    inputminum();
    rekapmakan();  // Menampilkan rekap pesanan
    rekapminum();
    rekap();
}

void menu3(){
    do {
        system("cls");
        cout<<"| "<<"RESERVASI"<<" |\n";
        cout<<"Silahkan pilih menu reservasi : \n";
            cout<<"1. Reservasi tempat\n";
            cout<<"2. Jadwal Reservasi\n";
            cout<<"3. Menu Pesanan Reservasi\n";
            cout<<"4. Total Pembayaran\n";
            cout<<"5. Kembali ke menu\n";
            cout<<"0. Keluar\n";
            cout<<"Pilihan menu reservasi Anda : "; cin>>reservasi;
            cin.ignore();
            system("cls");
            switch (reservasi) {
                case 1:
                cout<<"===RESERVASI TEMPAT===\n"; 
                do {
                        cout<<"Atas Nama\t: "; getline(cin, nama[k]);
                        cout<<"No. Telp\t: "; cin>>telp[k];
                    do {
                        cout<<"Tanggal Reservasi (mm/dd/yyyy)\t: "; cin>>tanggal[k];
                        cout<<"Jam\t\t: "; cin>>jam[k];
                        h = 0;
                        for (int s = 0; s < k; s++){
                            if (tanggal[s] == tanggal[k]){
                                h++;
                            }
                        }
                        if (h >= 5){
                            cout<<"Tanggal dan ruangan sudah penuh.\n";
                            cout<<"Silahkan memilih tanggal lain.\n";
                            validasi = true;
                        } else {
                        do {
                            sama = false;
                            room[k] = 1 + rand() % 5;
                            for (int d = 0; d < k; d++){
                                if (room[d] == room[k] && tanggal[k] == tanggal[d]){
                                    sama = true;
                                }
                            }
                            validasi = false;
                        } while (sama == true);
                        }
                    } while (validasi == true);
                    cout<<"Jumlah orang (13 - 30 orang)\t: "; cin>>orang[k];
                    if (orang[k] < 13){
                        cout<<"Jumlah minimum orang kurang.\n";
                        cout<<"Silahkan pilih layanan Dine In.\n";
                    } else if (orang[k] > 30) {
                        cout<<"Mohon maaf, jumlah orang lebih dari jumlah kapasitas ruangan.\n";
                    } else {
                        cout<<"Apakah data sudah sesuai? (y/n) : "; cin>>sesuai;
                        if (sesuai == 'y' || sesuai == 'Y'){
                            cout<<"[Data telah ditambahkan silahkan cek jadwal reservasi!]\n";
                        }
                        k++;
                    }
                    } while (!(sesuai == 'y' || sesuai == 'Y'));
                cout<<"\nIngin kembali ke menu? (y/n) : "; cin>>balik;
                break;

                case 2:
                cout<<"===JADWAL RESERVASI===\n";
                if (k == 0) {
                    cout<<"Jadwal Reservasi masih kosong\n";
                } else {
                    cout<<left<<setw(5)<<setfill(' ')<<"No"<<setw(20)<<"Atas Nama"<<setw(14)<<"No. Telp"<<setw(11)<<"Tanggal"<<setw(16)<<"Jam Kedatangan"<<setw(14)<<"Jumlah Orang"<<setw(4)<<"Room"<<endl;
                    for(int r = 0; r<k; r++){
                        cout<<setw(5)<<r+1<<setw(20)<<nama[r]<<setw(14)<<telp[r]<<setw(11)<<tanggal[r]<<setw(16)<<jam[r]<<setw(14)<<orang[r]<<setw(4)<<room[r]<<endl;
                    }
                }
                cout<<"\nIngin kembali ke menu? (y/n) : "; cin>>balik;
                break;

                case 3:
                cout<<"===PESAN MENU===\n";
                cout<<"Masukkan Tanggal Reservasi : "; cin>>date;
                cout<<"Masukkan Room : "; cin>>ruang;
                for (int l = 0; l < k; l++){
                    if (date == tanggal[l] && ruang == room[l]){
                        totalbayar[l] = 0;
                        cout<<"===MENU MAKANAN===";
                        cout << "\n1)  Nasi Rendang          IDR : 15.000";
                        cout << "\n2)  Nasi Ayam Goreng      IDR : 12.000";
                        cout << "\n3)  Nasi Ayam Bakar       IDR : 12.000";
                        cout << "\n4)  Nasi Ayam Pop         IDR : 13.000";
                        cout << "\n5)  Nasi Paru             IDR : 16.000";
                        cout << "\n6)  Nasi Cumi             IDR : 16.000";
                        cout << "\n7)  Nasi Gulai kikil      IDR : 16.000";
                        cout << "\n8)  Nasi Telur dadar      IDR : 12.000";
                        cout << "\n9)  Nasi Balado ikan      IDR : 15.000";
                        cout << "\n10) Nasi Gulai tunjang    IDR : 17.000";
                        cout << "\n11) Nasi Dendeng balado   IDR : 17.000";
                        cout << "\n12) Nasi Telur balado     IDR : 12.000";
                        cout<<"\nBanyak menu makanan yang dipesan : "; cin>>banyakkonsummakan[l];
                        for (int g = 0; g < banyakkonsummakan[l]; g++){
                            do {
                            cout<<"Menu ke-"<<g+1<<endl;
                                cout<<"Pilih makanan (1-12) : "; cin>>eat[l][g];
                                if (eat[l][g] < 0 && eat[l][g] > 12){
                                    cout<<"Anda memasukkan menu makanan yang salah.\n";
                                    cout<<"Silahkan input sesuai dengan menu yang tersedia.\n";
                                    menumakanulang = 'y';
                                } else {
                                    menumakanulang = 'n';
                                }
                            } while (menumakanulang == 'y');
                            cout<<"Jumlah : "; cin>>quantitymakanan[l][g];
                            if (eat[l][g] == 1){
                                namamakanan[l][g] = "Nasi Rendang";
                                hargamakanan[l][g] = "Rp 15.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*15000;
                            } else if (eat[l][g] == 2) {
                                namamakanan[l][g] = "Nasi Ayam Goreng";
                                hargamakanan[l][g] = "Rp 12.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*12000;
                            } else if (eat[l][g] == 3){
                                namamakanan[l][g] = "Nasi Ayam Bakar";
                                hargamakanan[l][g] = "Rp 12.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*12000;
                            } else if (eat[l][g] == 4){
                                namamakanan[l][g] = "Nasi Ayam Pop";
                                hargamakanan[l][g] = "Rp 13.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*13000;
                            } else if (eat[l][g] == 5){
                                namamakanan[l][g] = "Nasi Paru";
                                hargamakanan[l][g] = "Rp 16.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*16000;
                            } else if (eat[l][g] == 6){
                                namamakanan[l][g] = "Nasi Cumi";
                                hargamakanan[l][g] = "Rp 16.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*16000;
                            } else if (eat[l][g] == 7){
                                namamakanan[l][g] = "Nasi Gulai Kikil";
                                hargamakanan[l][g] = "Rp 16.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*16000;
                            } else if (eat[l][g] == 8){
                                namamakanan[l][g] = "Nasi Telur Dadar";
                                hargamakanan[l][g] = "Rp 12.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*12000;
                            } else if (eat[l][g] == 9){
                                namamakanan[l][g] = "Nasi Balado Ikan";
                                hargamakanan[l][g] = "Rp 15.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*15000;
                            } else if (eat[l][g] == 10){
                                namamakanan[l][g] = "Nasi Gulai Tunjang";
                                hargamakanan[l][g] = "Rp 17.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*17000;
                            } else if (eat[l][g] == 11){
                                namamakanan[l][g] = "Nasi Dendeng Balado";
                                hargamakanan[l][g] = "Rp 17.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*17000;
                            } else if (eat[l][g] == 12){
                                namamakanan[l][g] = "Nasi Telur Balado";
                                hargamakanan[l][g] = "Rp 12.000,00";
                                totalbayar[l] += quantitymakanan[l][g]*12000;
                            }
                            cout<<endl;
                        }
                        cout<<"Apakah Anda ingin pesan minum? (y/n) : "; cin>>drink;
                        if (drink == 'y') {
                            cout<<"===MENU MINUMAN===\n";
                            cout<<"\n1) Es jeruk     IDR : 4.000";
                            cout<<"\n2) Es teh       IDR : 4.000";
                            cout<<"\n3) Jeruk Anget  IDR : 3.500";
                            cout<<"\n4) Teh Anget    IDR : 3.500"<<endl;
                            cout<<"\nBanyak menu minuman yang dipesan : "; cin>>banyakkonsumminum[l];
                            for (int g = 0; g < banyakkonsumminum[l]; g++){
                                do {
                                cout<<"Menu ke-"<<g+1<<endl;
                                cout<<"Pilih minuman (1-4) : "; cin>>drinking[l][g];
                                if (drinking[l][g] < 1 || drinking[l][g] > 4) {
                                    cout<<"Anda memasukkan menu minuman yang salah.\n";
                                    cout<<"Silahkan input sesuai dengan menu yang tersedia.\n";
                                    menuminumulang = 'y';
                                } else {
                                    menuminumulang = 'n';
                                }
                                } while (menuminumulang == 'y');
                                cout<<"Jumlah : "; cin>>quantityminuman[l][g];
                                if (drinking[l][g] == 1) {
                                    namaminuman[l][g] = "Es Jeruk";
                                    hargaminuman[l][g] = "Rp 4.000,00";
                                    totalbayar[l] += quantityminuman[l][g]*4000; 
                                } else if (drinking[l][g] == 2) {
                                    namaminuman[l][g] = "Es Teh";
                                    hargaminuman[l][g] = "Rp 4.000,00";
                                    totalbayar[l] += quantityminuman[l][g]*4000;
                                } else if (drinking[l][g] == 3) {
                                    namaminuman[l][g] = "Jeruk Anget";
                                    hargaminuman[l][g] = "Rp 3.500,00";
                                    totalbayar[l] += quantityminuman[l][g]*3500;
                                } else if (drinking[l][g] == 4) {
                                    namaminuman[l][g] = "Teh Anget";
                                    hargaminuman[l][g] = "Rp 3.500,00";
                                    totalbayar[l] += quantityminuman[l][g]*3500;
                                }
                                cout<<endl;
                            }
                        }

                    } else {
                        cout<<"Belum ada data reservasi pada tanggal dan ruang tersebut.\n";
                    }
                }
                cout<<"\nIngin kembali ke menu? (y/n) : "; cin>>balik;
                break;

                case 4:
                cout<<"===TOTAL PEMBAYARAN===\n";
                if (k == 0) {
                    cout<<"Jadwal Reservasi masih kosong\n";
                } else {
                    cout<<"Masukkan Tanggal Reservasi : "; cin>>date;
                    cout<<"Masukkan Room : "; cin>>ruang;
                    for (int l = 0; l < k; l++) {
                        if (date == tanggal[l] && ruang == room[l]){
                            cout<<left<<setw(5)<<setfill(' ')<<"No"<<setw(22)<<"Menu"<<setw(8)<<"Jumlah"<<setw(8)<<"Harga"<<endl;
                            for(m = 0; m<banyakkonsummakan[l]; m++){
                                cout<<setw(5)<<m+1<<setw(22)<<namamakanan[l][m]<<setw(8)<<quantitymakanan[l][m]<<setw(11)<<hargamakanan[l][m]<<endl;
                            }
                            for(int h = 0; h<banyakkonsumminum[l]; h++){
                                cout<<setw(5)<<m+1<<setw(22)<<namaminuman[l][h]<<setw(8)<<quantityminuman[l][h]<<setw(11)<<hargaminuman[l][h]<<endl;
                                m++;
                            }
                            cout<<setw(5)<<m+1<<setw(30)<<"Biaya Reservasi"<<setw(11)<<"Rp 100.000,00"<<endl;
                            cout<<"\nTotal Biaya Keseluruhan : Rp "<<totalbayar[l] + biayareservasi<<endl;
                        }
                    }
                }
                cout<<"\nIngin kembali ke menu? (y/n) : "; cin>>balik;
                break;

                case 5:
                main();
                balik = 'n';
                break;
                
                case 0:
                keluar();
                break;

                default:
                cout<<"Input yang Anda masukkan tidak ada di menu.\n";
                cout<<"Silahkan pilih menu sesuai dengan menu yang ada!\n";
                balik = 'y';
                break;
            }
    } while (balik == 'y' || balik == 'Y');
}


void menu1(){
    system("cls");
    cout<<"Menu 1 Dine in\n\n";
    srand(time(0));
    a = 0+ rand() % 40;
    cout<<"Kursi tersedia : "<<a<<endl;
    if(a==0){
        cout<<"Maaf tempat sudah penuh, silahkan tunggu";
    } else {
        cout<<"Untuk berapa orang : ";cin>>org;
        cout<<endl;
        if(org<=a){
            if(org<=2){
                b = 1+ rand() % 8;
                cout<<"nomor meja anda adalah : "<<b;
                menu();
            } else if(org>2 && org<=6){
                b = 9+ rand() % 14;
                cout<<"nomor meja anda adalah : "<<b;
                menu();
            } else if(org>6 && org<=12){
                b = 15+ rand() % 20;
                cout<<"nomor meja anda adalah : "<<b;
                menu();
            } else if(org>12 && org<=30){
                cout<<"Silahkan menuju menu reservasi untuk 13-30 orang\n";
            } else if(org>30){
                cout<<"Mohon maaf, tidak ada tempat tersedia untuk 30 orang lebih\n";
            }
        } else if (org>a){
            cout<<"Mohon maaf, kursi kosong tidak mencapai "<<org<<" orang";
            // ntar ini balik menu
        }
    }
}

void menu_utama(){
    cout<<"Selamat datang di Rumah Makan Padang Onde Mande!\n";
    cout<<"Silahkan pilih layanan pemesanan : \n";
    cout<<"1. Dine In\n";
    cout<<"2. Take Away\n";
    cout<<"3. Reservasi\n";
    cout<<"0. Keluar\n";
    cout<<"Layanan yang Anda pilih : "; cin>>layanan;
}

void menuawal(){
    system("cls");
    cout << "Tolong pilih angka 1, 2, 3dan 0 ";
}

void kembali(){
    bool y = false;
    cout << "\nKembali ke menu utama? (y/t) ";cin >> yesno;
    if (yesno == 'y' || yesno == 'Y')
    {
        system("cls");
        main();
    }else if (yesno == 'n' || yesno == 'N'){
        keluar();
    }else{
        system("cls");
        keluar();
    }
}

void keluar(){
    cout << "= Terima kasih, sampai jumpa nanti lagi! =";
}