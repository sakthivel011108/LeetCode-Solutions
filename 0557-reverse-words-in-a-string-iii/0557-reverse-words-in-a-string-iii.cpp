class Solution {
public:
    string reverseWords(string s) {
        int left=0;
        for(int i=0;i<s.size();i++){
            if(s[i]==' '||i==s.size()-1){
           int end=(s[i]==' ')?i-1:i;
           while(left<end){
           swap(s[left],s[end]);
           left++;
           end--;

           }
           left=i+1;





            }
        }
        return s;
    }
};