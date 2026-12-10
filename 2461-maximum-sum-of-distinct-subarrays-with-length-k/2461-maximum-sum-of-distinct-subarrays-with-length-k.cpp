class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        unordered_map<int,int> m;
        long long sum=0;
        long long maxi=0;
        int left=0;
        for(int i=0;i<nums.size();i++){
            sum+=nums[i];
            m[nums[i]]++;
            if(i-left+1>k){
                sum-=nums[left];
                m[nums[left]]--;
                if(m[nums[left]]==0){
                    m.erase(nums[left]);
                }
                left++;
            }
           if(i-left+1==k && m.size()==k){
            maxi=max(maxi,sum);
           }
        }
        return maxi;
    }
};