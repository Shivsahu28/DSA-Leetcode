class Solution {
public:
    bool check(string &s,int st,int end){
        while(st<=end){
          if(s[st]==s[end]){
            st++;
            end--;
          }else{
            return false;
          }
        }
         return true;
    }
    bool validPalindrome(string s) {
        int st=0;
        int end=s.length()-1;
        while(st<=end){
            if(s[st]==s[end]){
                st++;
                end--;
            }else{
               return  check(s, st + 1, end) || check(s, st, end - 1);
            }
        }
        return true;
    }
};