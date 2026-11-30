class Solution {
public:
    vector<int> numberOfPairs(vector<int>& nums) {
        vector<int> ans(2);
        int n = nums.size();
        int cnt=0;
        int left = 0;
        map<int,int> mpp;
        for(int x:nums){
            mpp[x]++;
        }
        auto it = mpp.begin();
        while(it!= mpp.end()){
            cnt += it->second / 2;
            left += it->second %2;
            it++;
        }
        ans[0] = cnt;
        ans[1] = left;
        return ans;
    }
};