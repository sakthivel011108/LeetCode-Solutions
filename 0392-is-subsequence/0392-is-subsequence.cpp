class Solution {
public:
    bool isSubsequence(string s, string t) {
        int right=0;
        int left=0;
        while(left<s.size()&&right<t.size()){
            
            if(s[left]==t[right]){
                left++;
                
            }
            right++;
        }
        return left==s.size();
    }
};