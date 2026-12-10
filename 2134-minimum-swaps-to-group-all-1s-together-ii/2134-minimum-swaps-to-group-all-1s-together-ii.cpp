class Solution {
public:
    int minSwaps(vector<int>& nums) {
        int o=0;
        int z=0;
        int mini=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==1){o++;}
        }
        for(int i=0;i<o;i++){
            if(nums[i]==0){z++;}
        }
        mini=z;
        for(int i=o;i<nums.size()+o;i++){
            if(nums[(i-o)%nums.size()]==0){
                z--;
            }
            if(nums[i%nums.size()]==0){z++;}
            mini=min(mini,z);
        }return mini;
        
    }
};


        

