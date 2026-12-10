class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int> mp ;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        for(auto it : operations){
            int old = it[0];
            int nw = it[1];
            int idx = mp[old];
            nums[idx]= nw;
            mp.erase(old);
            mp[nw]=idx;
        }

  return nums;
 }
};