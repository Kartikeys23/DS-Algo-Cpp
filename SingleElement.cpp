#include <iostream>
using namespace std;
//The BrtF Method
int ElementOnce(vector<int> nums)
{
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        if (i == 0)
        {
            if (nums[i] != nums[i + 1])
                return nums[0];
        }
        else if (i == n - 1)
        {
            if (nums[i] != nums[i - 1])
                return nums[i];
        }
        else
        {
            if (nums[i] != nums[i + 1] && nums[i] != nums[i - 1])
                return nums[i];
        }
    }
}
int main()
{
    int n;
    cout << "Enter the lenght of the array: " << endl;
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the array elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    int result = ElementOnce(nums);
    cout << "The element occuring only once is: " << result << endl;
    return 0;
}