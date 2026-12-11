class Solution {
public:
map<char,int>mp;
    int firstUniqChar(string s) {
       int n=s.length() ;
       for(int i=0;i<n;i++){
        int count=0;
        if(mp.find(s[i])!= mp.end()){
            count=mp[s[i]];
            count=count+1;
            mp[s[i]]++;
        }else{
            count++;
            mp[s[i]]++;
        }
       }
       for(int i=0;i<s.length();i++){
        if(mp[s[i]]==1){
            return i;
        }
       }
       return -1;
    }
};