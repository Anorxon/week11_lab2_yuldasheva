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
    vector<int> result;
    if (!nums.empty())
        result.push_back(nums[0]);
    for (int i = 1; i < n; ++i) {
        if (nums[i] != nums[i - 1])
            result.push_back(nums[i]);
    }
    for (int val : result)
        cout << val << " ";
    cout << endl;

    return 0;
}