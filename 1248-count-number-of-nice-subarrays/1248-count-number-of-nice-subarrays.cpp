class Solution {
public:
    int atMost(vector<int>& nums, int k) {
        int left=0;
        int c=0;
        int o=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]%2!=0){c++;}
            
            while(c>k){
                if(nums[left] % 2 != 0) c--;
                
                left++;
            }
            o+=i-left+1;
        }
        return o;
    }
    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums, k) - atMost(nums, k - 1);
    }
};