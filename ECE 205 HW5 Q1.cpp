#include <iostream>
using namespace std;

class BicycleSpeedometer{
public:
    //set functions
    void set_distance(double d){
        distance = d;
    }
    
    void set_time(double t){
        time = t;
    }
    
    //get functions
    double get_distance(){
        return distance;
    }
    
    double get_time(){
        return time;
    }
    
    double average_speed();
    void display();

private:
    double distance;//miles
    double time;//minutes
};

//function to compute speed
double BicycleSpeedometer::average_speed(){
    double hours;
    hours = time / 60.0;
    return distance / hours;
}

//display result
void BicycleSpeedometer::display(){
    cout << "Avg speed is " << average_speed() << " mph" << endl;
}

int main(){
    BicycleSpeedometer b;
    double x, y;
    
    cout << "Enter miles: ";
    cin >> x;
    cout << "Enter minutes: ";
    cin >> y;
    
    b.set_distance(x);
    b.set_time(y);
    b.display();
    
    return 0;
}