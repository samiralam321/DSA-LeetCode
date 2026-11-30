class Solution {
public:
    bool hasAllCodes(string s, int k) {
        int n = s.size();

        if(n < k) return false;
        unordered_set<int> st;

        for(int i = 0; i <= n - k; i++){
            int num = 0;
            for(int j=i; j < i+k; j++){
                num = num*2 + (s[j] - '0');
            }
            st.insert(num);
        }
        return st.size() == (1 << k);
    }
};