class Solution {
public:
    string largestOddNumber(string s) {
        while(s.length()>0){
            if((s[s.length()-1]-'0')%2==1)return s;
            s.pop_back();
        }
        return s;
    }
};