class Solution {
public:
    int countat(vector<int>& nums, int goal) {
        if(goal<0) return 0;
        int left=0;
        int c=0;
        int sum=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            while(sum>goal){
                sum-=nums[left];
                left++;
            }
            
                c+=i-left+1;
            
        }
        
        return c;
    }
    int numSubarraysWithSum(vector<int>& nums, int goal){

        return countat(nums,goal)-countat(nums,goal-1);
    }

};