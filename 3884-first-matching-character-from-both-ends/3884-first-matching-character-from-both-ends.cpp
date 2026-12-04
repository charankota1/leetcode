class Solution {
public:
    int firstMatchingIndex(string s) {
        int n=s.size();
        int j=n-1;
        int res=-1;
        for(int i=0;i<n;i++){
            if(s[i]==s[j]){
                res=i;
                break;
            }
            else{
                j--;
            }
        }
        return res;
    }
};