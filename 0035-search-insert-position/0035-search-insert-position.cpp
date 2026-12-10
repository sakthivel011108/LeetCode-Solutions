class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        nums.push_back(target);
        sort(nums.begin(),nums.end());
        auto t=find(nums.begin(),nums.end(),target);
        return distance(nums.begin(), t);
        
    }
};