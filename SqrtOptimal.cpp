#include <iostream>
using namespace std;

int Sqrt(int x)
{
    int low = 1, high = x;
    int ans = 1;
    while (low <= high)
    {
        long long mid = low + (high - low) / 2;
        if ((long long)mid * mid <= x)
        {
            ans = mid;
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }
    return ans;
}
int main()
{
    int x;
    cout << "Enter the no: " << endl;
    cin >> x;
    int ans = Sqrt(x);
    cout << "The Answer is: " << ans;
    return 0;
}