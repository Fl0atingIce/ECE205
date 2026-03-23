#include <iostream>
using namespace std;

void display(char seat[10][4]){
    for (int i = 0; i < 10; i++){
        cout << i + 1 << " ";
        for (int j = 0; j < 4; j++){
            cout << seat[i][j] << " ";
        }
        cout << endl;
    }
}

int main(){
    char seat[10][4];

    // initialize
    for (int i = 0; i < 10; i++){
        seat[i][0] = 'A';
        seat[i][1] = 'B';
        seat[i][2] = 'C';
        seat[i][3] = 'D';
    }

    int row;
    char col;
    char choice = 'y';

    while (choice == 'y'){
        display(seat);

        cout << "Enter row and seat: ";
        cin >> row >> col;

        int j;
        if (col == 'A') j = 0;
        else if (col == 'B') j = 1;
        else if (col == 'C') j = 2;
        else j = 3;

        if (seat[row - 1][j] == 'X'){
            cout << "Taken, try again" << endl;
        }
        else{
            seat[row - 1][j] = 'X';
        }

        cout << "Continue? (y/n): ";
        cin >> choice;
    }

    return 0;
}