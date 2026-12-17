class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n=nums.size();
        int num=0;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(cnt==0){
                num=nums[i];
                cnt++;
            }
            else if(nums[i]==num)cnt++;
            else{
                cnt--;
            }
        }
        return num;
    }
};