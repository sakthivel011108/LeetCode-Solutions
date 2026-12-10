class Solution {
public:
    string reverseVowels(string s) {
        vector<char> v={'a','e','i','o','u','A','E','I','O','U'};
        int left=0;
        int right=s.length()-1;
        while(left<right){
            while(left<right&&find(v.begin(),v.end(),s[left])==v.end()){
                left++;
            }
            while(left<right&&find(v.begin(),v.end(),s[right])==v.end()){
                right--;
            }
            if(left<right){
                swap(s[left],s[right]);
                right--;
                left++;
            }}
            return s;
            
        
        
        
    }
};