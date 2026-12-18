class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int cnt=0;
        for(int i=1;;++i){
            if(find(arr.begin(),arr.end(),i) == arr.end()){
                cnt++;
            }
            if(cnt == k){
                return i;
            }
        }
    }
};