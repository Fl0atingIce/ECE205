#include <iostream>
#include <vector>
using namespace std;

class Pizza{
public:
    static const int DEEP_DISH = 1;
    static const int HAND_TOSSED = 2;
    static const int PAN = 3;
    static const int SMALL = 1;
    static const int MEDIUM = 2;
    static const int LARGE = 3;
    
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
    
    void set_type(int t) { type = t; }
    void set_size(int s) { size = s; }
    void set_toppings(int top) { toppings = top; }
    int get_type() { return type; }
    int get_size() { return size; }
    int get_toppings() { return toppings; }
    double compute_price();
    void output_description();

private:
    int type;
    int size;
    int toppings;
};

double Pizza::compute_price(){
    if (size == SMALL)
        return 10 + (2 * toppings);
    else if (size == MEDIUM)
        return 14 + (2 * toppings);
    else
        return 17 + (2 * toppings);
}

void Pizza::output_description(){
    if (type == DEEP_DISH)
        cout << "deep dish, ";
    else if (type == HAND_TOSSED)
        cout << "hand tossed, ";
    else
        cout << "pan, ";
    if (size == SMALL)
        cout << "small, ";
    else if (size == MEDIUM)
        cout << "medium, ";
    else
        cout << "large, ";
    cout << toppings << " topping(s)" << endl;
}

//order class
class Order{
public:
    void add_pizza(Pizza p)
    {
        pizzas.push_back(p);
    }
    void add_pizza(int t, int s, int top)
    {
        Pizza p(t, s, top);
        pizzas.push_back(p);
    }
    void output_order()
    {
        double total = 0;
        for (int i = 0; i < pizzas.size(); i++)
        {
            cout << "Pizza #" << i+1 << ": ";
            pizzas[i].output_description();
            cout << "Price: $" << pizzas[i].compute_price() << endl;
            total = total + pizzas[i].compute_price();
        }
        cout << "Total: $" << total << endl;
    }
private:
    vector<Pizza> pizzas;
};

int main(){
    Order myOrder;   
    //add some pizzas
    myOrder.add_pizza(Pizza::DEEP_DISH, Pizza::SMALL, 1);
    myOrder.add_pizza(Pizza::HAND_TOSSED, Pizza::MEDIUM, 2);
    myOrder.add_pizza(Pizza::PAN, Pizza::LARGE, 3);
    myOrder.output_order();
    return 0;
}