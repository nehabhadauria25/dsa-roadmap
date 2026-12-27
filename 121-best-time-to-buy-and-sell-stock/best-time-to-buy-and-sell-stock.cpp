class Solution {
public:
    int maxProfit(vector<int>& nums) {
        int n=nums.size();
        int profit=0;
        int buy=nums[0];
        for(int i=1;i<n;i++){
            if(nums[i]>buy){
                profit=max(profit,nums[i]-buy);
            }
            buy=min(buy,nums[i]);
        }
        return profit;
    }
};