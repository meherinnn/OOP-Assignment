/*  "You are given a large integer represented as an integer array digits, where each digits[i] is the ith digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading 0's.
Increment the large integer by one and return the resulting array of digits."               */

#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter number of digits: ";
    cin >> n;

    int digits[100];

    cout << "Enter the digits: ";
    for (int i = 0; i < n; i++)
    {
        cin >> digits[i];
    }

    int carry = 1;

    for (int i = n - 1; i >= 0; i--)
    {
        int sum = digits[i] + carry;

        digits[i] = sum % 10;
        carry = sum / 10;
    }

    cout << "Result after adding 1: ";

    if (carry)
    {
        cout << carry << " ";

        for (int i = 0; i < n; i++)
        {
            cout << digits[i] << " ";
        }
    }
    else
    {
        for (int i = 0; i < n; i++)
        {
            cout << digits[i] << " ";
        }
    }

    return 0;
}
