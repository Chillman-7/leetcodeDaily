class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int prevLen=0;
        int result=1;
        int i=0;
        
        while(i<n){
        int j=i;

            while(j+1<n && nums[j]<=nums[j+1]){
                j++;
            }

        int len = j-i+1;
         
        //{1,2,3} -> i should store only 3 as answer and not 4 just bcoz we have +1 possiblity to increas eans
        result = max(result,min(n,len+1));

        //Merge if Middle ele x matches any case
        if(prevLen>0){
            bool leftCase = (prevLen == 1) ||(nums[i-2] <= nums[i]);
            bool currCase = (len == 1) || (i + 1 < n && nums[i - 1] <= nums[i + 1]);

            if(leftCase || currCase){
                result = max(result,prevLen+len);
            }
   
        }



        
     prevLen = len;
        i=j+1;
        }
        return result;
    }
};