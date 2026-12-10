class Solution {
public:
    bool isAlpha(char ch){
            if('A'<=ch && ch<='Z'||
            'a'<=ch && ch<='z'||
            '0'<=ch && ch<='9'){
                return true;
            }
            return false;
    }
    
    bool isPalindrome(string s) {
        int n=s.size();
        int st=0;
        int end=n-1;
        while(st<end){
           if(!isAlpha(s[st])){
            st++;
            continue;
           }
           if(!isAlpha(s[end])){
            end--;
            continue;
           }
           s[st]=tolower(s[st]);
           s[end]=tolower(s[end]);
           if(s[st]!=s[end]){
            return false;
           }else{
            st++;
            end--;
           }
        }
        return true;
    }
};
            