#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

bool possible(vector<int> &arr, int day, int m, int k)
{
    int cnt = 0;
    int noOfB = 0;

    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] <= day)
        {
            cnt++;
        }
        else
        {
            noOfB += (cnt / k);
            cnt = 0;
        }
    }

    noOfB += (cnt / k);

    return noOfB >= m;
}

int roseGarden(vector<int> arr, int r, int b)
{
    long long val = 1LL * r * b;

    if (val > arr.size())
        return -1;

    int mini = INT_MAX;
    int maxi = INT_MIN;

    for (int i = 0; i < arr.size(); i++)
    {
        mini = min(mini, arr[i]);
        maxi = max(maxi, arr[i]);
    }

    int low = mini;
    int high = maxi;

    while (low <= high)
    {
        int mid = low + (high - low) / 2;

        if (possible(arr, mid, r, b))
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    return low;
}

int main()
{
    int n;

    cout << "Enter the number of flowers: ";
    cin >> n;

    vector<int> arr(n);

    cout << "Enter the blooming day of each flower:\n";

    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    int r, b;

    cout << "Enter the number of bouquets required and adjacent flowers needed: ";
    cin >> r >> b;

    int ans = roseGarden(arr, r, b);

    cout << "The minimum number of days is: " << ans << endl;

    return 0;
}