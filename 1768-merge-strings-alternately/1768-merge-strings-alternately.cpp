class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        
        int left=0;
        int right=0;
        string r="";
        while(left<word1.size()||right<word2.size()){
            if(left<word1.size()){r+=word1[left];left++;}
             if(right<word2.size()){r+=word2[right];right++;}
        }
        return r;
    }
};