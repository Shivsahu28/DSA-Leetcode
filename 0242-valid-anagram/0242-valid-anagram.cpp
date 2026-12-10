class Solution {
public:
map<char,int>mp;
map<char,int>mk;
    bool isAnagram(string s, string t) {
        int n=s.length();
        int k=t.length();
        if(n!=k){
            return false;
        }
       
       for(int i=0;i<n;i++) {
         int count=0;
          if(mp.find(s[i])!= mp.end()){
             count=mp[s[i]];
             count++;
             mp[s[i]]++;
          }else{
            count++;
            mp[s[i]]++;
          }
       }
       for(int j=0;j<k;j++){
        int count=0;
        if(mk.find(t[j])!=mk.end()){
            count=mk[t[j]];
            count++;
            mk[t[j]]++;
        }else{
            count++;
            mk[t[j]]++;
        }
       }
       if(mp!=mk){
          return false;
       }
       return true;
    }  
};