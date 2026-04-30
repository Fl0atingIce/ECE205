#include <iostream>
#include <vector>
using namespace std;

//delete repeated characters
void deleteRepeatedChars(vector<char>& v){
    for (int i = 0; i < v.size(); i++){
        for (int j = i + 1; j < v.size(); j++){
            if (v[i] == v[j]){
                //shift elements left
                for (int k = j; k < v.size() - 1; k++){
                    v[k] = v[k + 1];
                }
                v.pop_back();  //remove last element
                j--;  //check new element at same position
            }
        }
    }
}

//selection sort in decreasing order (z to a)
void selectionSort(vector<char>& v){
    for (int i = 0; i < v.size() - 1; i++){
        int maxIndex = i;
        for (int j = i + 1; j < v.size(); j++){
            if (v[j] > v[maxIndex]){
                maxIndex = j;
            }
        }
        //swap
        char temp = v[i];
        v[i] = v[maxIndex];
        v[maxIndex] = temp;
    }
}

int main(){
    vector<char> chars;
    char input;
    cout << "Enter characters (enter '0' to stop): " << endl;
    cin >> input;
    
    while (input != '0'){
        chars.push_back(input);
        cin >> input;
    }
    if (chars.size() == 0){
        cout << "No characters entered." << endl;
        return 0;
    }
    
    deleteRepeatedChars(chars);
    selectionSort(chars);
    cout << "Result: " << endl;
    for (int i = 0; i < chars.size(); i++){
        cout << chars[i] << endl;
    }
    
    return 0;
}