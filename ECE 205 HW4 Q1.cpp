#include <iostream>
using namespace std;

// count bins
void makeHistogram(int arr[], int size){
    int bins[10] = {0}; // 0-99 enough
    for (int i = 0; i < size; i++){
        int index = arr[i] / 10;
        bins[index]++;
    }

    // output
    for (int i = 0; i < 10; i++){
        cout << i * 10 << "-" << i * 10 + 9 << ": ";
        cout << bins[i] << endl;
    }
}

int main(){
    int n;
    cout << "Enter size: ";
    cin >> n;
    int arr[100];

    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++){
        cin >> arr[i];
    }

    makeHistogram(arr, n);

    return 0;
}