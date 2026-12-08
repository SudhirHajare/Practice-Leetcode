class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int index=-1;
        int n=nums.size();
        long long sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int mini=INT_MAX;

        long long k=0;
        for(int i=0;i<n;i++){
            k+=nums[i]; 
            if(i!=n-1){
                int diff=((sum-k)/(n-i-1))-(k/(i+1));
                if(abs(diff)<mini){
                    mini=abs(diff);
                    index=i;
                }
            }
            else{
                int diff=-(k/(i+1));
                if(abs(diff)<mini){
                    mini=abs(diff);
                    index=i;
                }
            }
        }

        return index;
    }
};