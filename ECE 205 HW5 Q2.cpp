#include <iostream>
using namespace std;

class Pizza{
public:
    //constants for type
    static const int DEEP_DISH = 1;
    static const int HAND_TOSSED = 2;
    static const int PAN = 3;
    
    //constants for size
    static const int SMALL = 1;
    static const int MEDIUM = 2;
    static const int LARGE = 3;
    
    //constructors
    Pizza(){
        type = HAND_TOSSED;
        size = SMALL;
        toppings = 0;
    }
    
    Pizza(int t, int s, int top){
        type = t;
        size = s;
        toppings = top;
    }
    
    //setters
    void set_type(int t){
        type = t;
    }
    
    void set_size(int s){
        size = s;
    }
    
    void set_toppings(int top){
        toppings = top;
    }
    
    //getters
    int get_type(){
        return type;
    }
    
    int get_size(){
        return size;
    }
    
    int get_toppings(){
        return toppings;
    }
    
    double compute_price();
    void output_description();

private:
    int type;
    int size;
    int toppings;
};

//calculate price
double Pizza::compute_price(){
    double cost;
    
    if (size == SMALL){
        cost = 10 + (2 * toppings);
    }
    else if (size == MEDIUM){
        cost = 14 + (2 * toppings);
    }
    else{
        cost = 17 + (2 * toppings);
    }
    
    return cost;
}

//print pizza info
void Pizza::output_description(){
    //type
    if (type == DEEP_DISH)
        cout << "deep dish, ";
    else if (type == HAND_TOSSED)
        cout << "hand tossed, ";
    else
        cout << "pan, ";
    
    //size
    if (size == SMALL)
        cout << "small, ";
    else if (size == MEDIUM)
        cout << "medium, ";
    else
        cout << "large, ";
    
    //toppings
    cout << toppings << " topping(s)" << endl;
}

int main()
{
    Pizza p1, p2, p3;
    
    p1.set_type(Pizza::DEEP_DISH);
    p1.set_size(Pizza::SMALL);
    p1.set_toppings(1);
    
    p2.set_type(Pizza::HAND_TOSSED);
    p2.set_size(Pizza::MEDIUM);
    p2.set_toppings(2);
    
    p3.set_type(Pizza::PAN);
    p3.set_size(Pizza::LARGE);
    p3.set_toppings(3);
    
    cout << "Pizza1: ";
    p1.output_description();
    cout << "Price: $" << p1.compute_price() << endl;
    
    cout << "Pizza2: ";
    p2.output_description();
    cout << "Price: $" << p2.compute_price() << endl;
    
    cout << "Pizza3: ";
    p3.output_description();
    cout << "Price: $" << p3.compute_price() << endl;
    
    return 0;
}