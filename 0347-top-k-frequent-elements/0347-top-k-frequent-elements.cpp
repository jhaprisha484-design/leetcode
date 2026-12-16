class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {

        map<int,int> mp;

        for(int i = 0; i < nums.size(); i++) {
            mp[nums[i]]++;
        }

        vector<int> ans;

        while(k > 0) {
            int maxi = 0;
            int ele = 0;

            for(auto it : mp) {
                if(it.second > maxi) {
                    maxi = it.second;
                    ele = it.first;
                }
            }

            ans.push_back(ele);
            mp.erase(ele);
            k--;
        }

        return ans;
    }
};