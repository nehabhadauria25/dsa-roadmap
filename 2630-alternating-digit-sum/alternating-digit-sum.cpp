class Solution {
public:
    int alternateDigitSum(int n) {
        int count=0;
        int num=n;
        while(num>0){
            int digit=num%10;
            count++;
            num=num/10;
        }
        int ans=0;
        if(count%2==0){
            bool odd=true;
            while(n>0){
                int digit=n%10;
                if(odd){
                    ans-=digit;
                }else{
                    ans+=digit;
                }
                odd= !odd;
                n/=10;
            }
        }else{
            bool odd=true;
            while(n>0){
                int digit=n%10;
                if(odd){
                    ans+=digit;
                }else{
                    ans-=digit;
                }
                odd= !odd;
                n/=10;
            }
        }
        return ans;
    }
};