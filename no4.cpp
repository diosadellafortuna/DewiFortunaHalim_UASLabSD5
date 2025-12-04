#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Pelanggan {
    string nama;
    int berat;
    string jenis;
};

int main () {
    int n;
    cin >> n;

    vector<Pelanggan> expressList;
    vector<Pelanggan> regularList;

    for (int i = 0; i < n; i++) {
        Pelanggan p;
        cin >> p.nama >> p.berat >> p.jenis;

        if (p.jenis == "express")
            expressList.push_back(p);
        else
            regularList.push_back(p);
    }

    vector<string> urutan;
    int totalWaktu = 0;

    for (auto &p : expressList) {
        urutan.push_back(p.nama);
        totalWaktu += p.berat * 5;
    }

    for (auto &p : regularList) {
        urutan.push_back(p.nama);
        totalWaktu += p.berat * 10;
    }

    cout << "Urutan: ";
    for (int i = 0; i < urutan.size(); i++) {
        cout << urutan[i];
        if (i < urutan.size() - 1) 
            cout << " ";
    }
    cout << endl;

    cout << "Total waktu: " << totalWaktu << " menit" << endl;

    return 0;
}