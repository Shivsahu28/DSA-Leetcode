class Solution {
public:
    string removeBackspaces(string s){
    string res;
     for(char c:s){
        if(c=='#'){
            if(res.length()!=0){
                res.pop_back();
            }
        }else{
                res.push_back(c);
        }
     }
     return res;
    }
    bool backspaceCompare(string s, string t){
       return removeBackspaces(s)==removeBackspaces(t);
    }
};