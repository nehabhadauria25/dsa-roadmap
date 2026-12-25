class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        vector<int>ans;
        unordered_set<int>s(nums.begin(),nums.end());
        for(int i=0;i<nums.size();i++){
            if(s.find(i+1)==s.end()){
                ans.push_back(i+1);
            }
        }
        return ans;
    }
};