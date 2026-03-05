#include <iostream>
using namespace std;

int diff_min(int start, int end);

int main(){
    int start, end;

    // get input
    cout << "Enter start time (HHMM): ";
    cin >> start;

    cout << "Enter end time (HHMM): ";
    cin >> end;

    // calculate mins
    int d = diff_min(start, end);

    // print
    cout << "Difference in minutes = " << d << endl;

    return 0;
}

int diff_min(int start, int end){
    int h1 = start / 100;
    int m1 = start % 100;

    int h2 = end / 100;
    int m2 = end % 100;

    int t1 = h1 * 60 + m1;
    int t2 = h2 * 60 + m2;

    if (t2 < t1)
        t2 = t2 + 24 * 60;   // next day

    return t2 - t1;
}