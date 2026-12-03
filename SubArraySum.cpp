#include <iostream>
using namespace std;

int MaximumSubarray(vector<int> arr, int n)
{
    int maxi = INT_MIN;
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += arr[i];
        if (sum > maxi)
        {
            sum = maxi;
        }
        if (sum <= 0)
        {
            sum = 0;
        }
    }
    return maxi;
}
int main()
{
    int n;
    cout << "Enter the length of the array: " << endl;
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the array elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int ans = MaximumSubarray(arr, n);
    cout << "The maximum subarray sum is: " << ans << endl;
    return 0;
}