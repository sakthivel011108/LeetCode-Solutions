class Solution {
public:

int revs(int n) {
            int sum=0;
            while(n>0){
                int digit=n%10;
                sum+=digit*digit;
                n/=10;
            }
            return sum;
        }
    bool isHappy(int n) {
        
            
            
                
                
                
            
          

        int fast=n;
        int slow=n;
        do{
            slow=revs(slow);
            fast=revs(revs(fast));
        }while(slow!=fast);
        return slow==1;
    }
};