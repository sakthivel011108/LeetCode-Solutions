class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) {
        int sum=0;
        double av=0;
        int c=0;
        for(int i=0;i<k;i++){
            sum+=arr[i];
        }
        av=sum/k;
        if(av>=threshold){c+=1;}
        
        
        for(int i=k;i<arr.size();i++){
            sum=sum-arr[i-k]+arr[i];
            av=sum/k;
            if(av>=threshold){c+=1;}
            
            
        }return c;
        
    }
};