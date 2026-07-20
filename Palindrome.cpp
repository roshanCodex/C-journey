#include<iostream>
using namespace std;

int main() {
    int n, num, rev = 0, rem;
    int temp;

    temp = n;

    cout << "Enter an integer: ";
    cin >> n;

    while (n != 0) {
        rem = n % 10;
        rev = rev * 10 + rem;
        num = n / 10;
    }
    if (temp == rev)
        cout << temp << " is a palindrome." << endl;
    else
        cout << temp << " is not a palindrome." << endl;
    return 0;
}