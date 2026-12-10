class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size()<=2){return nums.size();}
        int write=2;
        for(int k=2;k<nums.size();k++){
            if(nums[k]!=nums[write-2]){
                nums[write]=nums[k];
                write++;
            }

        }
        return write;
        
    }
};