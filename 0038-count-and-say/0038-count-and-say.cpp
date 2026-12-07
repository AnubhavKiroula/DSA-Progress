class Solution {
public:
    string RLE(const string& s){
        string res;
        int cnt = 1;
        for(int i=1;i<s.size();++i){
            if(s[i] == s[i-1]){
                cnt++;
            }
            else{
                res += to_string(cnt) + s[i-1];
                cnt=1;
            }
        }
        res += to_string(cnt) + s.back();
        return res;
    }
    string countAndSay(int n) {
        if(n==1) return "1";
        return RLE(countAndSay(n-1));
    }
};