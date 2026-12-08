class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        int n = nums.size();
        vector<long long> prefixSum(n, 0);
        prefixSum[0] = nums[0];

        for(int i = 1; i<n; i++){
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        int minAvgDiff = INT_MAX;
        int Idx = -1;

        for(int i = 0; i<n; i++){
            int leftAvg = prefixSum[i] / (i+1);
            int rightAvg = 0;

            if(i < n-1){
                rightAvg = (prefixSum[n-1] - prefixSum[i]) / (n-i-1);
            }

            int diff = abs(leftAvg - rightAvg);

            // cout << i << " " << prefixSum[i] << " " << (prefixSum[n-1] - prefixSum[i]) << " " << leftAvg << " " << rightAvg << " " << diff << endl;

            if(diff < minAvgDiff){
                Idx = i;
                minAvgDiff = diff;
            }
        }
        
        return Idx;
    }
};