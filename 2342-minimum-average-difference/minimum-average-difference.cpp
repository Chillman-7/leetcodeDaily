class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long result = INT_MAX;
        int idx = -1;

        long long lSum=0;
        long long rSum=0;

        long long sum=0;

        for(int i=0;i<n;i++){
           sum += nums[i];
        }

        for(int i=0;i<n;i++){
            lSum+= nums[i];
            rSum = sum - lSum;

            int n1 = i+1;
            int n2 = n-n1;

            long long leftAvg = lSum/n1;
            long long rightAvg = (i==n-1) ? 0:rSum/n2;

            int diff = abs(leftAvg - rightAvg);

            if(result > diff){
                result = diff;
                idx = i;
            }
        }
        return idx;
    }
};