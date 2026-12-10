class Solution {
public:
    int numSubarrayProductLessThanK(vector<int>& nums, int k) {
        if(k<=1){return 0;}
        int left=0;
        int p=1;
        int c=0;
        
            for(int i=0;i<nums.size();i++){
                p*=nums[i];
                while(p>=k){
                    p/=nums[left];
                    left++;
                }
                c+=i-left+1;
               
                    
                 
                
                
                    
                    
                    
              
                
            }

        
        return c;
        
    }
};