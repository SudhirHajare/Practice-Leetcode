class Solution {
public:
    int minDeletion(string s, int k) {
        map<char,int>mp;
        for(auto it:s)mp[it]++;
        vector<int>v;
        for(auto it:mp){
            v.push_back(it.second);
        }   
        sort(v.begin(),v.end());
        int cnt=0;
        reverse(v.begin(),v.end());
    

        while(v.size()>k){
            cnt+=v[v.size()-1];
            v.pop_back();
        }

        return cnt;
    }
};
// 1 1
// 1 1
// 1 1
// 1 2
// 2 3
// 3 2