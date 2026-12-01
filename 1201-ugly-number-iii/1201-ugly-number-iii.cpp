class Solution {
public:
    using ll = long long;

    ll lcm(ll a, ll b){
        return a / gcd(a, b) * b;
    }

    bool check(ll mid, int a, int b, int c, int n){
        ll ab = lcm(a,b);
        ll ac = lcm(a,c);
        ll bc = lcm(b,c);
        ll abc = lcm(ab,c);

        ll count = mid / a + mid / b + mid / c - mid / ab - mid / ac - mid / bc + mid / abc;
        return count >= n;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll st = min({a, b, c});
        ll en = 2e9;
        ll ans = -1;

        while(st <= en){
            ll mid = st + (en-st) / 2;
            if(check(mid, a, b, c, n)){
                ans = mid;
                en = mid - 1;
            }
            else st = mid + 1;   
        }
        return ans;
    }
};