/* "You are given a sorted unique integer array nums.
A range [a,b] is the set of all integers from a to b (inclusive).
Return the smallest sorted list of ranges that cover all the numbers in the array exactly. That is, each element of nums is covered by exactly one of the ranges, and there is no integer x such that x is in one of the ranges but not in nums.
Each range [a,b] in the list should be output as:

""a->b"" if a != b

""a"" if a == b"*/


#include <iostream>
using namespace std;

int main()
{
    int n;

    cout << "Enter array size: ";
    cin >> n;

    int nums[100];

    cout << "Enter sorted array elements: ";
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    int start = nums[0];

    cout << "\nSummary Ranges:\n";

    for (int i = 1; i < n; i++)
    {
        if (nums[i] != nums[i - 1] + 1)
        {
            if (start == nums[i - 1])
            {
                cout << start << endl;
            }
            else
            {
                cout << start << "->" << nums[i - 1] << endl;
            }

            start = nums[i];
        }
    }

    if (start == nums[n - 1])
    {
        cout << start << endl;
    }
    else
    {
        cout << start << "->" << nums[n - 1] << endl;
    }

    return 0;
}
