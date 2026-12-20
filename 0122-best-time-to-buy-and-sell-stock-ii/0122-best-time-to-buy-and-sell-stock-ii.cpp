class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans=0;
        int i=0;
        while(i<prices.size()-1){
            if(prices[i+1]-prices[i]>0){
                ans+=prices[i+1]-prices[i];
                i+=1;
            }else{
                i++;
            }
        }
        return ans;
        
    }
};