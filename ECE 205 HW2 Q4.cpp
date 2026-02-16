#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int get_rand_1_25();
int in_list(int a[], int n, int x);
void pick_winners(int a[], int n);
void print_winners(int a[], int n);

int main(){
    const int K = 4;
    int win[K];
    srand(time(0));//seed
    pick_winners(win, K);
    print_winners(win, K);
    return 0;
}

int get_rand_1_25(){
    return (rand() % 25) + 1;
}

int in_list(int a[], int n, int x){
    for (int i = 0; i < n; i++){
        if (a[i] == x) return 1;
    }
    return 0;
}

void pick_winners(int a[], int n){
    int count = 0;
    while (count < n){
        int r = get_rand_1_25();

        if (in_list(a, count, r) == 0){
            a[count] = r;
            count++;
        }
    }
}

void print_winners(int a[], int n){
    cout << "Winners: ";
    for (int i = 0; i < n; i++){
        cout << a[i];
        if (i != n - 1) cout << ", ";
    }
    cout << endl;
}
