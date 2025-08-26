#include <iostream>
using namespace std;

int climbStairs(int n, int memo[])
{
    if (n <= 1)
        return 1;

    if (memo[n] != -1)
        return memo[n];

    int result = climbStairs(n - 1, memo) + climbStairs(n - 2, memo);

    return memo[n] = result;
}

int main()
{
    int n;
    int memo[100];

    for (int i = 0; i < 100; i++)
    {
        memo[i] = -1;
    }
    // Memoization array
    cout << "Enter the number of steps: ";
    cin >> n;

    cout << "Number of ways to climb " << n << " steps: " << climbStairs(n, memo) << endl;

    return 0;
}