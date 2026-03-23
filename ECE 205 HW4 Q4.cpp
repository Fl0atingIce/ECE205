#include <iostream>
using namespace std;

void display(char board[]){
    for (int i = 0; i < 9; i++){
        cout << board[i] << " ";
        if ((i + 1) % 3 == 0) cout << endl;
    }
}

bool checkWin(char b[], char p){
    if (b[0]==p && b[1]==p && b[2]==p) return true;
    if (b[3]==p && b[4]==p && b[5]==p) return true;
    if (b[6]==p && b[7]==p && b[8]==p) return true;

    if (b[0]==p && b[3]==p && b[6]==p) return true;
    if (b[1]==p && b[4]==p && b[7]==p) return true;
    if (b[2]==p && b[5]==p && b[8]==p) return true;

    if (b[0]==p && b[4]==p && b[8]==p) return true;
    if (b[2]==p && b[4]==p && b[6]==p) return true;

    return false;
}

int main(){
    char board[9] = {'1','2','3','4','5','6','7','8','9'};
    char player = 'X';
    int pos;

    for (int i = 0; i < 9; i++){
        display(board);

        cout << "Player " << player << " enter position: ";
        cin >> pos;

        if (board[pos - 1] == 'X' || board[pos - 1] == 'O'){
            cout << "Invalid move" << endl;
            i--;
            continue;
        }

        board[pos - 1] = player;

        if (checkWin(board, player)){
            display(board);
            cout << "Player " << player << " wins!" << endl;
            return 0;
        }

        // switch player
        if (player == 'X') player = 'O';
        else player = 'X';
    }

    cout << "Draw game" << endl;

    return 0;
}