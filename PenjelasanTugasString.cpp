// #include <iostream>
// digunakan untuk library input dan output terminal, 
// pada program ini.
#include <iostream>

// #include <string>
// digunakan untuk library variable type data string.
#include <string>

// #include <algorith> 
// digunakan untuk library fungsi pembalik,
// agar fungsi untuk membalik kata nanti bisa digunakan.
#include <algorithm>


using namespace std;

// Membuat variable kata dan balik
// variable kata.
// untuk inputan kata yang akan di balik nanti.
string kata;
// variable balik.
// untuk mengechek apakah variable kata susunan katanya,
// masih sama atau tidak setelah di balik.
string balik;

// int main() {}
// digunakan untuk menyimpan dan menjalankan program 
int main(){
    cout << "Chek Kata \n";
    cout << "Input Kata : ";
    // cin << kata;
    // untuk menginputkan nilai variable kata,
    // yang nantinya akan di balik susunan katanya.
    cin >> kata;

    // string balik = kata;
    // variable balik di isi nilainya sama dengan variable kata,
    // yang di inputkan pada cin
    string balik = kata;

    // reverse(begin(kata), end(kata));
    // fungsi reverse ini, adalah fungsi untuk membalik susunan kata
    // jadi nanti setelah nilai variable kata di isi pada cin,
    // dan variable balik nilainya disamakan dengan variable kata,
    // variable kata akan di balik susunan katanya dengan fungsi ini 
    reverse(begin(kata), end(kata));

    // if else
    // terakhir nanti setelah nilai variable kata di balik susunannya,
    // variable kata akan di chek apakah nilainya masih sama dengan variable balik,
    // dimana tadi variable balik nilainya di samakan dengan variable kata sebelum,
    // nilai variable kata di balik susunannya.
    if (kata == balik)
    {
        // jika masih sama akan tampil ini
        cout << "Hasil : True \n";
    }
    else{
        // jika berbeda akan tampil ini
        cout << "Hasil : False \n";
    }
    
}