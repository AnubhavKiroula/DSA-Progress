class Solution {
public:
    int compress(vector<char>& chars) {
        string res = "";
        int n = chars.size();
        int i = 0;
        while(i < n){
            char ch = chars[i];
            int count = 0;
            while(i < n && chars[i] == ch){
                count++;
                i++;
            }
            res += ch;
            if(count > 1){
                res += to_string(count);
            }
        }
        chars.resize(res.size());
        for(int i=0;i<res.size();i++){
            chars[i] = res[i];
        }
        return res.size();
    }
};