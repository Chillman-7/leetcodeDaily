class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n == 0) return true;

        vector<int> leftMostFreeIdx(n,m+1);
        int j = 0;
        for(int i=0;i<n;i++){
            while(j<m && s[i] != t[j]){
                j++;
            }
            if(j==m){
                break;
            }
            leftMostFreeIdx[i] = j+1;
            j++;
        }

        vector<int> rightMostFreeIdx(n,-1);
         j = m-1;
        for(int i=n-1;i>=0;i--){
            while(j>=0 && s[i] != t[j]){
                j--;
            }
            if(j<0){
                break;
            }
            rightMostFreeIdx[i] = j-1;
            j--;
        }

        for(int i=0;i<n;i++){
            int leftFree = (i-1>=0) ? leftMostFreeIdx[i-1] : 0;
            int rightFree = (i+1<n) ? rightMostFreeIdx[i+1] : m-1;

            if(leftFree <= rightFree){
                return true;
            }
        }
      return false;
    }
};