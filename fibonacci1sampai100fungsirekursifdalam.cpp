#include <iostream>
#include <vector>

using namespace std;

// Fungsi rekursif untuk menghitung bilangan Fibonacci
int fibo(int n) {

    if (n <= 1) {
        return n;
    }
    return fibo(n - 1) + fibo(n - 2);

}

int main() {
    vector<int> fibonacciNumbers;

    // Menghitung bilangan Fibonacci sampai 100
    for (int i = 0; ; i++) {
        int fibNumber = fibo(i);
        if (fibNumber > 100) {
            break;
        }
        fibonacciNumbers.push_back(fibNumber);
    }

    // Menampilkan bilangan Fibonacci yang telah dihitung
    cout << "Bilangan Fibonacci 1 sampai 100 adalah:" << endl;
    for (int num : fibonacciNumbers) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}