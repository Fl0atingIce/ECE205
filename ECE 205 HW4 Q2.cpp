#include <iostream>
using namespace std;

double findScore(double score[]){
    double max = score[0];
    double min = score[0];
    double sum = 0;

    for (int i = 0; i < 7; i++){
        if (score[i] > max) max = score[i];
        if (score[i] < min) min = score[i];
        sum += score[i];
    }

    sum = sum - max - min;
    return sum;
}

int main(){
    double diff;
    double score[7];

    cout << "Enter difficulty: ";
    cin >> diff;

    if (diff < 1.2 || diff > 3.8){
        cout << "Invalid difficulty" << endl;
        return 0;
    }

    cout << "Enter 7 scores: ";
    for (int i = 0; i < 7; i++){
        cin >> score[i];
        if (score[i] < 0 || score[i] > 10){
            cout << "Invalid score" << endl;
            return 0;
        }
    }

    double sum = findScore(score);
    double result = sum * diff * 0.6;

    cout << "Final score: " << result << endl;

    return 0;
}