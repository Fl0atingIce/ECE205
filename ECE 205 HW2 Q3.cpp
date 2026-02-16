#include <iostream>
#include <iomanip>

using namespace std;

double hat_size(double w, double h);
double jacket_size(double w, double h, int age);
double waist_size(double w, int age);

int main(){
    double h, w;
    int age;

    cout << "Height (inches): ";
    cin >> h;

    cout << "Weight (pounds): ";
    cin >> w;

    cout << "Age: ";
    cin >> age;

    double hat = hat_size(w, h);
    double jack = jacket_size(w, h, age);
    double waist = waist_size(w, age);
    cout << fixed << setprecision(2);
    cout << "\nHat size   = " << hat << endl;
    cout << "Jacket size= " << jack << endl;
    cout << "Waist size = " << waist << endl;

    return 0;
}

double hat_size(double w, double h){
    return 2.9 * (w / h);
}

double jacket_size(double w, double h, int age){
    double j = (h * w) / 288.0;
    if (age > 30){
        int t = (age - 30) / 10;//full 10 years
        j = j + t * (1.0 / 8.0);
    }

    return j;
}

double waist_size(double w, int age){
    double wa = w / 5.7;
    if (age > 28){
        int t = (age - 28) / 2;//full 2 years
        wa = wa + t * 0.1;
    }

    return wa;
}
