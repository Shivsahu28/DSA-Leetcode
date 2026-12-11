class Solution {
public:
    bool canConstruct(string s , string t) {
        map<char,int>mp,mk;
         int n=s.length();
         for(int i=0;i<n;i++){
            mp[s[i]]++;
         }
         int k=t.length();
         for(int j=0;j<k;j++){
            mk[t[j]]++;
         }
         for(auto it: mp){
            if(mk.find(it.first)==mk.end()){
                return false;
            }
            if(it.second>mk[it.first]){
                return false;
            }
         }
         return true;
    }
};