class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n=nums.size();
        vector<long long>pref1(n);
        vector<long long>pref2(n);
        pref1[0]=nums[0];
        long long sum=accumulate(nums.begin(),nums.end(),0LL);
        vector<long long>s(n);
        s[0]=nums[0];
        int k=n-1;
        for(int i=1;i<n;i++){
            pref1[i]=(pref1[i-1]+nums[i]);
            s[i]=s[i-1]+nums[i];
        }
        long long mini=LLONG_MAX;
        int res=0;
        for(int i=0;i<n;i++){
            long long l=pref1[i]/(i+1);
            long long r=0;
            if(k!=0){
                r=(sum-pref1[i])/k;
            }
            pref2[i]=abs(l-r);
            if(pref2[i]<mini){
                mini=pref2[i];
                res=i;
            }
            k--;
        }
        return res;
    }
};