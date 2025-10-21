#include <iostream>
using namespace std;
int main()
{
    int x = 2147483647; // max int value
    x += 1;             // this causes overflow

    int start = 2147483647;
    int end = 2147483647;

    // cout << (2147483647 + 2147483647) / 2; //this is making integer overflow

    // int mid = start + (end - start) / 2;

    int mid = (start + end) / 2; // but this is not why both statements are same?
    cout << mid << endl;

    // cout << x;
    return 0;
}