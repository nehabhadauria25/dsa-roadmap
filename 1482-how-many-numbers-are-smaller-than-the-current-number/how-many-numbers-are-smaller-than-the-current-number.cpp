class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int n=nums.size();
        vector<int>ans;
        unordered_map<int,int>mp;
        vector<int>original(nums.begin(),nums.end());
        sort(nums.begin(),nums.end());
        for(int i=1;i<n;i++){
            if(nums[i]==nums[i-1]){
                continue;
            }else{
                 mp[nums[i]]=i;
            }
        }
        for(int val:original){
            ans.push_back(mp[val]);
        }
        return ans;
    }
};