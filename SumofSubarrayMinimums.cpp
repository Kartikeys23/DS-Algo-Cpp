class Solution
{
public:
    vector<int> findNSE(vector<int> nums)
    {
        int n = nums.size();
        vector<int> nse(n);
        stack<int> st;
        for (int i = n - 1; i >= 0; i--)
        {
            while (!st.empty() && nums[st.top()] >= nums[i])
            {
                st.pop();
            }
            nse[i] = st.empty() ? n : st.top();
            st.push(i);
        }
        return nse;
    }
    vector<int> findPSE(vector<int> nums)
    {
        int n = nums.size();
        vector<int> pse(n);
        stack<int> st;
        for (int i = 0; i < n; i++)
        {
            while (!st.empty() && nums[st.top()] > nums[i])
            {
                st.pop();
            }
            pse[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }
        return pse;
    }
    long long subArrayRanges(vector<int> &nums)
    {
        int n = nums.size();
        vector<int> nse = findNSE(nums);
        vector<int> pse = findPSE(nums);
        long long total = 0;
        for (int i = 0; i < n; i++)
        {
            int left = i - pse[i];
            int right = nse[i] - i;
            total += right * left * nums[i];
        }
        return total;
    }
};