class Solution {
public:
    int findDuplicate(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int w=1;
        for(int k=1;k<nums.size();k++){
            if(nums[k]!=nums[w-1]){
                nums[w]=nums[k];
                w++;
            }
            else{return nums[k];}
        }
        

        return -1;
    }
};