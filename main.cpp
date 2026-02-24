#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
    srand(time(0));
    vector<int> v(10);
    for (int i = 0; i < 10; i++)
        cin >> v[i];
    for (int i = 0; i < 20; i++) {
        int a = rand() % 10;
        int b = rand() % 10;
        swap(v[a], v[b]);
    }
    int somma = 0;
    for (int n : v) {
        cout << n << " ";
        somma += n;
    }
    cout << "\nSomma: " << somma;
}