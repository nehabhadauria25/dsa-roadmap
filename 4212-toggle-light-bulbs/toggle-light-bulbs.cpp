class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& nums) {
        vector<int>ans;
        unordered_set<int>s;
        for(int val:nums){
            if(s.find(val)!=s.end()){
                s.erase(val);
            }else{
                s.insert(val);
            }
        }
        for(int val:s){
            ans.push_back(val);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};