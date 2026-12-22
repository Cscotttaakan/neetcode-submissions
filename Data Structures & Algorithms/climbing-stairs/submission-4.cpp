/*

    Here we can have a total n and explore paths to the value.

    We can do something like

    if(n == 0)
        return 1
    if(n < 0)
        return 0

    //two choices

    return climbStairs(n - 1) + climbStairs(n - 2);


    We don't want to repeat calculations or traversals so we can cache the results

    if(n == 0)
        return 1
    if(n < 0)
        return 0


    auto left = cache.contains(n-1) ? cache[n-1] : climbStairs(n-1);
    auto right = cache.contains(n-2) ? cache[n-2] : climbStairs[n-2];

    cache[n] = left + right;

    return cache[n];

*/

class Solution {
   public:
    int climbStairs(int n, std::unordered_map<int, int>& cache) {
        if (n == 0) return 1;
        if (n < 0) return 0;

        auto left = cache.contains(n - 1) ? cache[n - 1] : climbStairs(n - 1,cache);
        auto right = cache.contains(n - 2) ? cache[n - 2] : climbStairs(n - 2, cache);

        cache[n] = left + right;

        return cache[n];
    }
    int climbStairs(int n) {
        std::unordered_map<int,int> cache;
        cache.reserve(n);
        return climbStairs(n, cache);
    }
};
