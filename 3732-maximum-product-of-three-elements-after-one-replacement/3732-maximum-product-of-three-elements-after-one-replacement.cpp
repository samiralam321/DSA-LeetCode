class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mx = 0, mx2 = 0;

        for(int x : nums){
            long long val = abs(x);

            if(val > mx){
                mx2 = mx;
                mx = val;
            }
            else if(val > mx2){
                mx2 = val;
            }
        }

        return mx * mx2 * 100000LL;
    }
};
