class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        int ans = 0;
        int curr = 0;
        int s = 0;
        for(int i=0;i<nums.size();i++){
            int t = nums[i];
            if(mp[t]+1 > k){
                ans = max(ans,curr);
                while(nums[s]!=t){
                    mp[nums[s]]--;
                    s++;
                    curr--;
                }
                mp[t]--;
                s++;
                curr--;
            }
            mp[t]++;
            curr++;
        }
    ans = max(ans,curr);        
    return ans;
    }
};