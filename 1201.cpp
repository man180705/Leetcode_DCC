class Solution {
public:

    using long long as ll;

    ll lcm(ll a, ll b){
        return a/(gcd(a,b))*b;
    }
    ll gcd(ll a, ll b){
        if(b==0) return a;
        return gcd(b,a%b);
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        ll ab=lcm(a,b);
        ll bc=lcm(b,c);
        ll ac=lcm(a,c);
        ll abc=lcm(ab,c);

        // using concept of binary search over answers and inclusion exclusion principle
        ll low=1, high=2000000000LL;

        while(low<high){
            ll mid=low+(high-low)/2;
            ll count=mid/a + mid/b + mid/c - mid/ab - mid/bc - mid/ac + mid/abc;

            if(count>=n) high=mid;
            else low=mid+1;
        }
        return low;
    }
};