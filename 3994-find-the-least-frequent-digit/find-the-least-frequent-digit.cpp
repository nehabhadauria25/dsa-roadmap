class Solution {
public:
    int getLeastFrequentDigit(int n) {
        unordered_map<int,int>mp;
        while(n>0){
            int digit=n%10;
            mp[digit]++;
            n/=10;
        }
        int minFreq=INT_MAX;
        int ans=INT_MAX;
        for(auto it:mp){
            if(it.second<minFreq){
                minFreq=it.second;
                ans=it.first;
            }else if(it.second==minFreq){
                ans=min(ans,it.first);
            }
        }
        return ans;
    }
};