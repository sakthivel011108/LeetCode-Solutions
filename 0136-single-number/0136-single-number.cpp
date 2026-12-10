class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int k=0;
        for(int i:nums){
            if(count(nums.begin(),nums.end(),i)==1){k=i;}
        }
        return k;
        
        
    }
};