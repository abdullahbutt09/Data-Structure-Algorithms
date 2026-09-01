#include <iostream>
#include <climits> // for INT_MAX
using namespace std;

int main() {
    cout << endl;
    int start = INT_MAX; // 2147483637
    int end   = INT_MAX;      // 2147483647
    
    // ❌ Old way (can overflow)
    int mid_wrong = (start + end) / 2;

    // ✅ Safe way
    int mid_safe = start + (end - start) / 2;
    
    cout << "start = " << start << endl;
    cout << "end   = " << end << endl;
    cout << "--------------------------------\n";
    cout << "Wrong mid  = " << mid_wrong << "  (overflow possible)" << endl;
    cout << "Safe mid   = " << mid_safe << "   (no overflow)" << endl;

    return 0;
}