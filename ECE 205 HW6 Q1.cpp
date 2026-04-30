#include <iostream>
#include <vector>
using namespace std;

//find max value in vector
int findMax(vector<int> v){
    int max = 0;
    for (int i = 0; i < v.size(); i++){
        if (v[i] > max)
            max = v[i];
    }
    return max;
}

//print histogram
void printHistogram(vector<int> hist){
    for (int i = 0; i < hist.size(); i++){
        cout << "Bin " << i << " (" << i*10 << "-" << i*10+9 << "): ";
        cout << hist[i] << endl;
    }
}

int main(){
    vector<int> numbers;
    int num;
    cout << "Enter integers (negative to stop): " << endl;
    cin >> num;
    
    while (num >= 0){
        numbers.push_back(num);
        cin >> num;
    }
    if (numbers.size() == 0){
        cout << "No numbers entered." << endl;
        return 0;
    }
    
    int max = findMax(numbers);
    int numBins = (max / 10) + 1;
    
    //create histogram vector
    vector<int> hist(numBins, 0);
    
    //count numbers into bins
    for (int i = 0; i < numbers.size(); i++){
        int bin = numbers[i] / 10;
        hist[bin]++;
    }
    
    printHistogram(hist);
    return 0;
}