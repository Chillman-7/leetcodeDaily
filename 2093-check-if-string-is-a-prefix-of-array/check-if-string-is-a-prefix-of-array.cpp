class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        //IN C++ , when we compare 2 strings that is temp and s, TEMP == S , fIRST ITS O(1) TIME COMPLEXITY bcoz first 2 strings length r checked and then its 0(N) because that each character by character is checked.


        string temp="";
        for(auto word:words){
            temp += word;
            if(temp == s){
                return true;
            }
        }
        return false;

    }
};