class Solution {
public:
    string replaceDigits(string s) {
        int n=s.length();
        if(n==1)return s;
        for(int i=1;i<n;i++){
            if(s[i]>='0' && s[i]<='9'){
                s[i]=(s[i]-'0')+s[i-1];
            }
        }
        return s;
    }
};