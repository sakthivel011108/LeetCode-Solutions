class Solution {
public:
    vector<int> intersect(vector<int>& nums1, vector<int>& nums2) {
        vector<int> inst;
        for(int i=0;i<nums1.size();i++){
            for(int j=0;j<nums2.size();){
                if(nums1[i]==nums2[j]){
                nums2.erase(nums2.begin()+j);
                inst.push_back(nums1[i]);
                break;
                }
                else{j++;}

            }
        }
        return inst;
        
    }
};