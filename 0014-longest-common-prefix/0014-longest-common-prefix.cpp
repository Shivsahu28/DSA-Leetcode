class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        sort(strs.begin(),strs.end());
        int n=strs.size();
      string res="";
      int left=0;
      int right=n-1;
      for(int i=0;i<min(strs[left].length(),strs[right].length());i++){
        if(strs[left][i]!=strs[right][i]){
            return res;
            break;
        }else{
            res=res+strs[left][i];
        }
      }
      return res;
    }
};