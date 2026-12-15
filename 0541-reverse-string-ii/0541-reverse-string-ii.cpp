class Solution {
public:
    string reverseStr(string s, int k) {
        for (int i = 0; i<s.size(); i += 2*k) {
            int s1 = i;
            int e = min(s1 + k - 1, (int)s.size()-1);
            while (s1 < e) {
                swap(s[s1], s[e]);
                s1++;
                e--;
            }
        }
        return s;
    }
};