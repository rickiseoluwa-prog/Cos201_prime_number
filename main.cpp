#include <iostream>
using namespace std;

bool isPrime(int n) {
    // Prime numbers must be greater than 1
    if (n <= 1) {
        return false;
    }

    // 2 is the only even prime number
    if (n == 2) {
        return true;
    }

    // Any other even number is not prime
    if (n % 2 == 0) {
        return false;
    }

    // Check odd factors up to i * i <= n (equivalent to i <= sqrt(n))
    for (int i = 3; i * i <= n; i += 2) {
        if (n % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int num;
    cout << "Enter an integer: ";
    cin >> num;

    if (isPrime(num)) {
        cout << num << " is a prime number." << endl;
    } else {
        cout << num << " is NOT a prime number." << endl;
    }

    return 0;
}
