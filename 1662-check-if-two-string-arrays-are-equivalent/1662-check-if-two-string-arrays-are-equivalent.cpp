class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
     int n=word1.size();
     string ans=" ";
     for(int i=0;i<n;i++){
        ans=ans+word1[i];
     }
     int k=word2.size();
     string ans1=" ";
     for(int j=0;j<k;j++){
        ans1=ans1+word2[j];
     }
     if(ans!=ans1){
        return false;
     }
     return true;
    }
};