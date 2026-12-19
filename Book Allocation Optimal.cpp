class Solution
{
public:
    int countSubarrays(vector<int> &nums, int maxAllowedSum)
    {
        int subarrays = 1;
        long long currentSum = 0;

        for (int i = 0; i < nums.size(); i++)
        {
            if (currentSum + nums[i] <= maxAllowedSum)
            {
                currentSum += nums[i];
            }
            else
            {
                subarrays++;
                currentSum = nums[i];
            }
        }

        return subarrays;
    }

    int findMinimumLargestSum(vector<int> &nums, int n, int k)
    {
        if (k > n)
            return -1;

        int low = *max_element(nums.begin(), nums.end());
        long long high = accumulate(nums.begin(), nums.end(), 0LL);

        while (low <= high)
        {
            int mid = low + (high - low) / 2;

            int requiredSubarrays = countSubarrays(nums, mid);

            if (requiredSubarrays > k)
            {
                low = mid + 1;
            }
            else
            {
                high = mid - 1;
            }
        }

        return low;
    }

    int splitArray(vector<int> &nums, int k)
    {
        return findMinimumLargestSum(nums, nums.size(), k);
    }
};