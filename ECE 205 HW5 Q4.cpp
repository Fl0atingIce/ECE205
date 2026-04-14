#include <iostream>
using namespace std;

class PrimeNumber{
public:
    PrimeNumber(){
        prime = 1;
    }
    
    PrimeNumber(int p){
        prime = p;
    }
    
    int get_prime(){
        return prime;
    }
    
    //postfix ++
    PrimeNumber operator++(int){
        PrimeNumber temp(prime);
        prime = find_next(prime);
        return temp;
    }
    
    //postfix --
    PrimeNumber operator--(int){
        PrimeNumber temp(prime);
        prime = find_prev(prime);
        return temp;
    }

private:
    int prime;
    
    //check prime
    bool check(int n){
        if (n <= 1)
            return false;
        
        for (int i = 2; i < n; i++){
            if (n % i == 0)
                return false;
        }
        return true;
    }
    
    //find next prime
    int find_next(int n){
        n = n + 1;
        while (check(n) == false){
            n = n + 1;
        }
        return n;
    }
    
    //find previous prime
    int find_prev(int n){
        n = n - 1;
        while (n > 1 && check(n) == false){
            n = n - 1;
        }
        if (n <= 1)
            return 1;
        return n;
    }
};

int main(){
    PrimeNumber p1;
    PrimeNumber p2(13);
    cout << "p1: " << p1.get_prime() << endl;
    cout << "p2: " << p2.get_prime() << endl;
    p2++;
    cout << "after ++: " << p2.get_prime() << endl;
    p2--;
    cout << "after --: " << p2.get_prime() << endl;    
    return 0;
}