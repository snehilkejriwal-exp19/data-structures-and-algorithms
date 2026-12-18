class Solution {
public:
    int firstMatchingIndex(string s) {
        int mini = INT_MAX;
        int n = s.size();
        int index = -1;
        for(int i=0;i<n;i++){
            if(s[i]==s[n-i-1]){
                mini = min(i,mini);
                index = mini;
            }
        }
        return index;
    }
};