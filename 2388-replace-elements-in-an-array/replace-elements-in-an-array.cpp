class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]] = i;
        }

        for(auto &operation : operations){
            int oldVal = operation[0];
            int newVal = operation[1];

            int idx = mp[oldVal];
            nums[idx] = newVal;

            //Update the HashMap
            mp.erase(oldVal);
            mp[newVal] = idx;

        }
        return nums;
    }
};