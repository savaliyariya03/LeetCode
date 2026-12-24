class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int ans = numBottles;
        while(numBottles >= numExchange)
        {
            int newBottles = numBottles / numExchange;
            int remain = numBottles % numExchange;
            ans = ans + newBottles;
            numBottles = newBottles + remain;
        }
        return ans;
    }
};