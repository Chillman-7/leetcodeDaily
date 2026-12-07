class Solution {
public:
    int minimumBuckets(string hamsters) {
        int i=0;
        int cnt=0;
        int n = hamsters.length();

        while(i<n){
            if(hamsters[i] == 'H'){
                if(i+1<n && hamsters[i+1] == '.'){
                    cnt++;
                    i+=3;
                }
                else if(i-1>=0 && hamsters[i-1] == '.'){
                    i++;
                    cnt++;
                }
                else{
                     return -1;
                    }
            
        }
        else{
                    i++;
                }
        }
        
        return cnt;
    }
};