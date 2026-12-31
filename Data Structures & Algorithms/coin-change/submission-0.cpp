/*

Fewest amount of coins for the target amount
Well you can sort the array from largest to smallest.
O(nlogn)

Then you iterate over the largest one and continually subtract against the amount?

[1,5,10]
12 - 10 = 2
2 - 1 = 1
1 - 1 = 0
3 times

What if the array was
[1,5,6,10] and amount = 12
12 - 10 -1 -1 is 3 coins
but you could do
12-6-6

In order to catch that one you'd maybe have to go n^2 times.

So it would be an O(n^2) algorithm

Well woopty do, I guess its memoization. Yay.
*/

constexpr int AMOUNT_MAX = 20000;
class Solution {
   public:
    int coinChange(vector<int>& coins, vector<int>& cache, int amount) {
        if (amount == 0) {
            return 0;
        } else if (amount < 0) {
            return AMOUNT_MAX;
        }

        int result = AMOUNT_MAX;
        for (auto coin : coins) {
            if (amount - coin < 0) continue;
            if (cache[amount - coin] == -1) {
                result = std::min(result, 1 + coinChange(coins, cache, amount - coin));
            } else {
                result = std::min(result,1 + cache[amount - coin]);
            }
        }

        cache[amount] = result;
        return result;
    }

    int coinChange(vector<int>& coins, int amount) {
        std::vector<int> cache(amount + 1, -1);
        auto result = coinChange(coins, cache, amount);
        return result >= AMOUNT_MAX ? -1 : result;
    }
};
