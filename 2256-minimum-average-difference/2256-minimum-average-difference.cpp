class Solution {
public:
    using ll = long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        ll totalSum = accumulate(nums.begin(), nums.end(), 0LL);
        ll leftSum = 0;
        int ans = 0;
        ll mini = INT_MAX;

        for(int i=0; i<n; i++){
            leftSum += nums[i];
            ll rightSum = totalSum - leftSum;

            ll leftAvg = leftSum / (i+1);
            ll rightAvg = (i == n-1) ? 0 : rightSum / (n-i-1);

            ll diff = abs(leftAvg - rightAvg);

            if(diff < mini){
                mini = diff;
                ans = i;
            }
        }
        return ans; 
    }
};