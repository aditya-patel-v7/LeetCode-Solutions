class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        sort(nums.begin(),nums.end());
        long long ans = 1e5;
       int k = 0 ,j=n-1;
      for(int i=0;i<2;i++){
       if(abs(nums[k])>abs(nums[j]) ){
        ans*=abs(nums[k++]);
       }else{
        ans*=abs(nums[j--]);
       }
   }
     return ans ;}
};