#include <iostream>
using namespace std;

const int MAKS = 7;

void inputData(int data[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Pengeluaran hari ke-" << (i + 1) << " : ";
        cin >> data[i];
    }
}

void urutkan(int data[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int idxMin = i;
        for (int j = i + 1; j < n; j++) {
            if (data[j] < data[idxMin]) { 
                idxMin = j;
            }
        }
        int temp = data[i];
        data[i] = data[idxMin];
        data[idxMin] = temp;
    }
}


void tampilkan(int data[], int n) {
    long long total = 0;
    cout << "Data terurut:";
    for (int i = 0; i < n; i++) {
        total = total + data[i];
        cout << " " << data[i];
    }
    cout << endl;
    cout << "Total    : " << total << endl;
    cout << "Terkecil : " << data[0] << endl;
    cout << "Terbesar : " << data[n - 1] << endl;
}

int main() {
    int n;
    int data[MAKS];

    cout << "Masukkan jumlah hari (1-7): ";
    cin >> n;
    if (n < 1 || n > 7) {
        cout << "n tidak valid" << endl;
        return 0;
    }

    inputData(data, n);
    urutkan(data, n);
    tampilkan(data, n);
    return 0;
}
