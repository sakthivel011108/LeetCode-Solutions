class Solution {
public:
    vector<int> findDuplicates(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<int> v;
        int w=1;
        for(int k=1;k<nums.size();k++){
            if(nums[k]!=nums[w-1]){
                nums[w]=nums[k];
                w++;
            }
            else{v.push_back(nums[k]);}
        }
        return v;
    }
};