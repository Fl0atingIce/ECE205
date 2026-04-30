#include <iostream>
#include <vector>
using namespace std;

void sieveOfEratosthenes(int n){
    //create boolean vector
    vector<bool> isPrime(n + 1, true);
    //0 and 1 are not prime
    isPrime[0] = false;
    isPrime[1] = false;
    
    //sieve algorithm
    for (int i = 2; i * i <= n; i++){
        if (isPrime[i] == true){
            //mark multiples as false
            for (int j = i * i; j <= n; j = j + i){
                isPrime[j] = false;
            }
        }
    }
    
    //output primes
    cout << "Prime numbers less than " << n << ": " << endl;
    for (int i = 2; i <= n; i++){
        if (isPrime[i] == true){
            cout << i << " ";
        }
    }
    cout << endl;
}

int main(){
    int n;
    cout << "Enter a number: ";
    cin >> n;
    
    if (n <= 2){
        cout << "No prime numbers less than " << n << endl;
        return 0;
    }
    
    sieveOfEratosthenes(n);
    return 0;
}