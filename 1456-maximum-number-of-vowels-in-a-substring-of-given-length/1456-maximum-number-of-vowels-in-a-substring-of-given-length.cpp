class Solution {
public:
    int maxVowels(string s, int k) {
       
        int maxi=0;
        int c=0;
        vector<char> v={'a','e','i','u','o','A','E','I','O','U'};
        string sum="";
        for(int i=0;i<k;i++){
            sum+=s[i];
            if(find(v.begin(),v.end(),s[i])!=v.end()) c+=1;
        }
        maxi=c;
        for(int i=k;i<s.size();i++){
            if(find(v.begin(), v.end(), s[i-k]) != v.end())
                c--;
            sum.erase(0,1);
            sum+=s[i];
            if(find(v.begin(),v.end(),s[i])!=v.end()) c+=1;
            maxi=max(maxi,c);
        }
        return maxi;
    }
};