#include <iostream>
using namespace std;

int numberOfGasStationsRequired(long double dist, vector<int> &arr)
{
    int cnt = 0;
    for (int i = 1; i < arr.size(); i++)
    {
        int numberInBetween = ((arr[i] - arr[i - 1]) / dist);
        if ((arr[i] - arr[i - 1] / dist == numberInBetween * dist))
        {
            numberInBetween--;
        }
        cnt += numberInBetween;
    }
    return cnt;
}
long double minimiseMaxDistance(vector<int> &arr, int k)
{
    int n = arr.size();
    long double low = 0;
    long double high = 0;
    for (int i = 0; i < n - 1; i++)
    {
        high = max(high, (long double)(arr[i + 1] - arr[i]));
    }
    long double diff = 1e-6;
    while (high - low > diff)
    {
        long double mid = (low + high) / 2.0;
        int cnt = numberOfGasStationsRequired(mid, arr);
        if (cnt > k)
        {
            low = mid;
        }
        else
        {
            high = mid;
        }
    }
    return high;
}
int main()
{
    int n;
    cout << "Enter the length of the array: ";
    cin >> n;
    vector<int> arr(n);
    cout << "Enter the array: ";
    for (int i = 0; i < n; i++)
        cin >> arr[i];
    int k;
    cout << "Enter the number of gas stations: ";
    cin >> k;
    long double ans = minimiseMaxDistance(arr, k);
    cout << "The answer is: " << ans << endl;
}