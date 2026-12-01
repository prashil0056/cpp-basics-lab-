
#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    long long sum = 0;
    for (int i = 1; i <= n; i++) {
        sum = sum + i;
    }
    int temp = n;
    int count = 0;
    int digitSum = 0;
    if (n == 0) {
        count = 1;
    }
    while (temp > 0) {
        int digit = temp % 10;
        digitSum = digitSum + digit;
        count = count + 1;
        temp = temp / 10;
    }
    cout << "Sum 1.." << n << ": " << sum;
    cout << " | Digits: " << count;
    cout << " | Digit Sum: " << digitSum << "\n";

    return 0;
}
