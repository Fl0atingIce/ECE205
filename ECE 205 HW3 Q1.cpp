#include <iostream>
using namespace std;

void get_input(int& h, int& m);
void convert_time(int& h, char& p);
void show_time(int h, int m, char p);

int main(){
    int h, m;
    char p;

    while (true){
        // get input
        get_input(h, m);

        if (h < 0 || m < 0)
            break;

        // change format
        convert_time(h, p);

        // print
        show_time(h, m, p);

        cout << endl;
    }

    return 0;
}

void get_input(int& h, int& m){
    cout << "Enter hour (negative to quit): ";
    cin >> h;

    if (h < 0){
        m = -1;
        return;
    }

    cout << "Enter minute: ";
    cin >> m;
}

void convert_time(int& h, char& p){
    if (h == 0){
        h = 12;
        p = 'A';
    }
    else if (h < 12){
        p = 'A';
    }
    else if (h == 12){
        p = 'P';
    }
    else{
        h = h - 12;
        p = 'P';
    }
}

void show_time(int h, int m, char p){
    cout << "Time in 12-hour format = " << h << ":";

    if (m < 10)
        cout << "0";

    cout << m << " ";

    if (p == 'A')
        cout << "AM";
    else
        cout << "PM";

    cout << endl;
}