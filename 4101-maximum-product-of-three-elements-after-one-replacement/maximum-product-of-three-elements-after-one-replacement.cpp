class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int largestIdx = -1;

       // first largest element
        long long largest = 0;
        for (int i = 0; i < n; i++) {
            long long val = abs((long long)nums[i]);
            if (val > largest) {
                largest = val;
                largestIdx = i;
            }
        }

          // second largest element
        long long secLargest = 0;
        for (int i = 0; i < n; i++) {
            long long val = abs((long long)nums[i]);
            if (val > secLargest) {
                if (i != largestIdx) {
                    secLargest = val;
                }
            }
        }

        return 1LL*largest*secLargest*100000;
    }
};