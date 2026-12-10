class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int maxi=0;
        int left=0;
        int z=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                z++;
            }
            while(z>1){
                if(nums[left]==0){
                    z--;
                }
                left++;
            }
            maxi=max(maxi,i-left);
        }
       
        return maxi;
    }
};