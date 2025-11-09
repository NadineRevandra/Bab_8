#include <iostream>
#include <fstream>
using namespace std;

// fungsi baca data
int bacaData(int arr[], int maxSize){           
    ifstream file("angka_input.txt");         // buka file
    int i = 0;
    if (!file.is_open()) {
        cout << "File gagal dibuka!" << endl;
        return 0;
    }
    while (file >> arr[i] && i < maxSize){   // baca angka satu per satu
        i++;
    }
    file.close();
    return i;
}

// fungsi rekursif
int maksimumRekursif(int arr[], int n){
    if (n == 1) return arr[0];
    int maxSubarray = maksimumRekursif(arr, n - 1);
    return (arr[n - 1] > maxSubarray) ? arr[n - 1] : maxSubarray;
}

int main(){
    const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int n = bacaData(arr, MAX_SIZE);

    cout << "Nilai maksimum dalam array: " << maksimumRekursif(arr, n) << endl;
    return 0;
}

