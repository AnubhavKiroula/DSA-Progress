class Solution {
public:
    vector<int> getStrongest(vector<int>& arr, int k) {
        vector<int> ans;
        int n = arr.size();
        sort(arr.begin(),arr.end());
        int mid = (n-1)/2;
        int m = arr[mid];
        int i=0;
        int j=n-1;
        while(k--) {
            if(abs(arr[j] - m) >= abs(arr[i] - m)) {
                ans.emplace_back(arr[j]);
                j--;
            }
            else {
                ans.emplace_back(arr[i]);
                i++;
            }
        }
        return ans;
    }
};