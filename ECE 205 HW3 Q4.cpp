#include <iostream>
using namespace std;

void get_wt(int& lb, int& oz);
void convert_wt(int lb, int oz, int& kg, int& g);
void show_wt(int lb, int oz, int kg, int g);

int main(){
    int lb, oz;
    int kg, g;

    while (true){
        // get input
        get_wt(lb, oz);

        if (lb < 0 || oz < 0)
            break;

        // convert
        convert_wt(lb, oz, kg, g);

        // print
        show_wt(lb, oz, kg, g);

        cout << endl;
    }

    return 0;
}

void get_wt(int& lb, int& oz){
    cout << "Enter pounds (negative to quit): ";
    cin >> lb;

    if (lb < 0){
        oz = -1;
        return;
    }

    cout << "Enter ounces: ";
    cin >> oz;
}

void convert_wt(int lb, int oz, int& kg, int& g){
    // calc
    double total_lb = lb + oz / 16.0;
    double total_kg = total_lb / 2.2046;

    kg = int(total_kg);
    g = int((total_kg - kg) * 1000);
}

void show_wt(int lb, int oz, int kg, int g){
    cout << lb << " lb " << oz << " oz = ";
    cout << kg << " kg " << g << " g" << endl;
}