#include <iostream>
#include <vector>

static long long fibonacci(int n)
{
    if (n <= 1)
        return n;

    std::vector<long long> dp(n + 1);

    dp[0] = 0;
    dp[1] = 1;

    for (int i = 2; i <= n; i++)
        dp[i] = dp[i - 1] + dp[i - 2];

    return dp[n];
}

int main() 
{
    int n;
    std::cout << "enter the bibonacci number: ";
    std::cin >> n;

    long long result = fibonacci(n);
    std::cout << "fibonacci number F(" << n << ") = " << result << std::endl;

    return 0;
}