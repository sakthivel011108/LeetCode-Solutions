class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int c=0;
        int k=0;
        for(int i=0;i<nums.size();i++){
            if(c==0){
                k=nums[i];
            }
            if(nums[i]==k){
                c++;
            }
            else{
                c--;
            }

            }
            return k;
        }
        
        
    
};