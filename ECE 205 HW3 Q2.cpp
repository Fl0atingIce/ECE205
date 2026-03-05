#include <iostream>
#include <cmath>
#include <iomanip>
using namespace std;

void tri_data(double a, double b, double c, double& area, double& peri);

int main(){
    double a, b, c;
    double area, peri;

    // get input
    cout << "Enter side a: ";
    cin >> a;
    cout << "Enter side b: ";
    cin >> b;
    cout << "Enter side c: ";
    cin >> c;

    // calc
    tri_data(a, b, c, area, peri);

    // print
    cout << fixed << setprecision(2);
    cout << "Perimeter = " << peri << endl;
    cout << "Area = " << area << endl;

    return 0;
}

void tri_data(double a, double b, double c, double& area, double& peri){
    // check
    if (a <= 0 || b <= 0 || c <= 0){
        area = 0;
        peri = 0;
        return;
    }

    if (a + b <= c || a + c <= b || b + c <= a){
        area = 0;
        peri = 0;
        return;
    }

    // calc
    peri = a + b + c;
    double s = peri / 2.0;
    area = sqrt(s * (s - a) * (s - b) * (s - c));
}