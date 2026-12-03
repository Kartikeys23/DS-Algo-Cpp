#include <iostream>
using namespace std;

class Solution
{
public:
    int SumClosest(vector<int> nums, int target, int n)
    {
        sort(nums.begin(), nums.end());
        int closest = nums[0] + nums[1] + nums[2];
        for (int i = 0; i < n - 2; i++)
        {
            int left = i + 1;
            int right = n - 1;
            while (left < right)
            {
                int sum = nums[i] + nums[left] + nums[right];
                if (abs(target - sum) < abs(target - closest))
                {
                    closest = sum;
                }
                if(sum==target)
                {
                    return sum;
                }
                else if (sum < target)
                {
                    left++;
                }
                else
                {
                    right--;
                }
            }
        }
        return closest;
    }
};
int main()
{
    Solution s;
    int n;
    cout << "Enter the no. of array elements: " << endl;
    cin >> n;
    vector<int> nums(n);
    cout << "Enter the array elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> nums[i];
    }
    cout << "Enter a target value: " << endl;
    int target;
    cin >> target;
    int ans = s.SumClosest(nums, target, n);
    cout << "The Three Sum Closest is: " << ans << endl;
    return 0;
}