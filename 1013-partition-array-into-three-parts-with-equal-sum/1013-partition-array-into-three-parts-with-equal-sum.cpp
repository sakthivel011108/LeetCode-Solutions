class Solution {
public:
    bool canThreePartsEqualSum(vector<int>& arr) {
        int t=accumulate(arr.begin(),arr.end(),0);
        if(t%3!=0){return false;}
        int c=0;
        int sum=t/3;
        int target =0;
        for(int i=0;i<arr.size();i++){
            target+=arr[i];
            if(target==sum){
                target=0;
                c+=1;
            }
            if(c==3){
                return true;
            }
        }
        return false;
    }
};