class Solution {
public:
    int countat(vector<int>& nums, int k) {
        if(k<0)return 0;
        unordered_map<int,int> m;
        int left=0;
        int c=0;
        for(int i=0;i<nums.size();i++){
            m[nums[i]]++;
            while(m.size()>k){
                
                 m[nums[left]]--;
                 
                 
                if(m[nums[left]]==0){
                    m.erase(nums[left]);
                }
                left++;
            }
            
            c+=i-left+1;


        }return c;
        
    }
     int subarraysWithKDistinct(vector<int>& nums, int k) {

        return countat(nums, k) - countat(nums, k-1);
    }
};