class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char,int> mpp;
        string ans = "";
        for(char c:s){
            mpp[c]++;
        }
        while(!mpp.empty()){
            char maxchar = 0;
            int maxfreq = 0;
            for(auto it:mpp){
                if(it.second > maxfreq){
                    maxfreq = it.second;
                    maxchar = it.first; 
                }
            }
            while(maxfreq--){
                ans += maxchar;
            }
            mpp.erase(maxchar);
        }
        return ans;
    }
};