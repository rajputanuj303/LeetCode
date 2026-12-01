class Solution {
public:
    long long countSmallerthanMid(long long mid, long long a, long long b, long long c){
        
        long long totalCount = ((mid-1)/a + (mid-1)/b + (mid-1)/c);
        totalCount -= ((mid-1)/lcm(a, b) + (mid-1)/lcm(b, c) + (mid - 1)/lcm(a, c));
        totalCount += (mid-1)/lcm(a, lcm(b, c));

        return totalCount;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        
        long long low = 1, high = 1e18;
        long long res = -1;

        // countSmallerthanMid(32, 2, 3, 5);

        while(low <= high){

            long long mid = low + (high - low)/2;

            if(countSmallerthanMid(mid, a, b, c) < n){
                res = mid;
                low = mid+1;
            }else{
                high = mid-1;
            }
        }

        return res;
    }
};