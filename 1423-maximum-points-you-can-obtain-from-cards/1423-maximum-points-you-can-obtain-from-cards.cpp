class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        
        
        int right=cardPoints.size()-1;
        int sum=0;
        
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];}
            int maxi=sum;
            for(int i=k-1;i>=0;i--){
                sum-=cardPoints[i];
                sum+=cardPoints[right];
                right--;
                maxi=max(maxi,sum);
            }
            
            return maxi;
            
         
            
            
            
          
        
        
    }
};