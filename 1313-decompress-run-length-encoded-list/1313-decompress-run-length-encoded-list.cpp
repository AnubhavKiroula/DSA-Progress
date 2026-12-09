class Solution {
public:
    vector<int> decompressRLElist(vector<int>& nums) {
        vector<int> ans;
        for(int i=0;i<nums.size()/2;++i){
            for(int j=0;j<nums[2*i];++j){
                ans.emplace_back(nums[2*i+1]);
            }
        }
        return ans;
    }
};