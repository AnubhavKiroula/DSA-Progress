class Solution {
public:
    int nthUglyNumber(int n) {
        set<long> st;
        long nth = 1;
        st.insert(nth);
        for(int i=0;i<n;++i){
            nth = *st.begin();
            st.erase(nth);
            st.insert(nth*2);
            st.insert(nth*3);
            st.insert(nth*5);
        }
        return nth;
    }
};