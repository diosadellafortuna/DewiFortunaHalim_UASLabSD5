#include <iostream>
#include <cmath>
using namespace std;

int InterpolationSearch (int arr[], int n, int key) {
    int low = 0;
    int high = n-1;

    while (low <= high && key >= arr[low] && key <= arr[high]) {
        if (low == high) {
            if (arr[low] == key) 
                return low;
            return -1;
        }

        int pos = low + ((key - arr[low]) * (high - low)) / (arr[high] - arr[low]);
        
        if (arr[pos] == key) 
            return pos;

        if (arr[pos] < key)
            low = pos + 1;
        else
            high = pos - 1;
    }
    return -1;
}

int main() {
    int n;
    cin >> n;

    int arr[205];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int key;
    cin >> key;

    cout << "Mencari kursi No: " << key << endl;

    int idx = InterpolationSearch(arr, n, key);

    if (idx != -1) {
        cout << "Status: TERSEDIA" << endl;
        cout << "Detail: Ditemukan pada index [" << idx << "]" << endl;
    }
    else {
        cout << "Status: TIDAK TERSEDIA" << endl;

        int low = 0, high = n-1;

        while (low <= high && key >= arr[low] && key <= arr[high]) {
            int pos = low + ((key - arr[low]) * (high - low)) / (arr[high] - arr[low]);
            if (arr[pos] < key)
                low = pos + 1;
            else 
                high = pos - 1;
        }

        int left = (high >= 0) ? arr[high] : -1;
        int right = (low < n) ? arr[low] : -1;

        cout << "Opsi : Kursi terdekat yang tersedia adalah No. ";

        if (left == -1) 
            cout << right << endl;
        else if (right == -1)
            cout << left << endl;
        else {
            if (abs (key - left) <= abs (key - right))
                cout << left << endl;
            else
                cout << right << endl;
        }
    }
    return 0;
}