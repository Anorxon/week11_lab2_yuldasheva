#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter " << n << " integers:\n";
    for (int i = 0; i < n; ++i)
        cin >> nums[i];
    for (int i = 0; i < n; ++i) {
        if (nums[i] % 2 == 0)
            nums[i] /= 2;
        else
            nums[i] *= 2;
    }
    cout << "Output: ";
    for (int val : nums)
        cout << val << " ";
    cout << endl;
    return 0;
}