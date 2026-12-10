class Solution {
public:
    int strStr(string haystack, string needle) {
        int left=0;
       
        string sum="";
        if(needle.length() > haystack.length()) return -1;
        
        for(int i=0;i<needle.length();i++){
            sum+=haystack[i];
        }
        if(sum==needle) return 0;
        for(int i=needle.length();i<haystack.length();i++){
            sum.erase(0,1);
            sum+=haystack[i];
            left++;
            if(sum==needle)return left;
            
        }
        return -1;
    }
};