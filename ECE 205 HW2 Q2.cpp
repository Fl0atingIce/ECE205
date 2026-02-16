#include <iostream>
#include <fstream>
#include <cmath>
#include <iomanip>

using namespace std;

void read_scores(double a[], int n);
double get_avg(double a[], int n);
double get_sd(double a[], int n, double avg);

int main(){
    const int N = 5;
    double sc[N];
    double avg, sd;

    read_scores(sc, N);

    avg = get_avg(sc, N);
    sd = get_sd(sc, N, avg);

    //print to console
    cout << fixed << setprecision(2);
    cout << "Average = " << avg << endl;
    cout << "Std Dev = " << sd << endl;

    //write to file
    ofstream fout;
    fout.open("output.txt");
    if (fout.fail()){
        cout << "Cannot write output.txt\n";
        return 0;
    }

    fout << fixed << setprecision(2);
    fout << "Average = " << avg << endl;
    fout << "Std Dev = " << sd << endl;
    fout.close();
    return 0;
}

void read_scores(double a[], int n){
    ifstream fin;
    fin.open("scores.txt");
    if (fin.fail()){
        cout << "Cannot open scores.txt\n";
        for (int i = 0; i < n; i++)
        {
            a[i] = 0;
        }
        return;
    }

    for (int i = 0; i < n; i++){
        fin >> a[i];
    }

    fin.close();
}

double get_avg(double a[], int n){
    double sum = 0;
    for (int i = 0; i < n; i++){
        sum = sum + a[i];
    }

    return sum / n;
}

double get_sd(double a[], int n, double avg){
    double s = 0;
    for (int i = 0; i < n; i++){
        s = s + pow(a[i] - avg, 2.0);
    }

    s = s / n;//divide by N
    return sqrt(s);
}
