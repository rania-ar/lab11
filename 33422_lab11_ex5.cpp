#include <ctime>
#include <iostream>
using namespace std;

void countfreq(int* arr, int size) {
    int freq[11] = { 0 };
    for (int i = 0; i < size; i++) {
        freq[arr[i]]++;
    }
    for (int i = 0; i < 11;i++) {
        if (freq[i] > 0) {
            cout << i << "-->" << freq[i] << " time";
            if (freq[i] > 1) {
                cout << "s";
            }
            cout << endl;
        }
    }
}


int main()
{
    srand(time(0));
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;
    int arr[size] = { 0 };
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 11;
        cout << arr[i] << " ";
    }
    cout << endl;
    countfreq(arr, size);
}

