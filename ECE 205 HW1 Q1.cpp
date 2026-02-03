#include <iostream>
#include <iomanip>
using namespace std;

int main(){
    int secTot;// total second
    
    cout << "Enter time in seconds (integer): ";
    cin >> secTot;

    // Calculate hours, minutes, seconds
    int h = secTot / 3600;
    int leftSec = secTot % 3600;
    int m = leftSec / 60;
    int s = leftSec % 60;

    // part 1: display parts
    cout << h << " hours, " << m << " minutes, and " << s << " seconds." << endl;

    // part 2: convert to exact time
    double hReal = secTot / 3600.0;
    double mReal = secTot / 60.0;

    // show 4 digits
    cout << fixed << setprecision(4);
    cout << hReal << " hours" << endl;
    cout << mReal << " minutes" << endl;

    return 0;
}