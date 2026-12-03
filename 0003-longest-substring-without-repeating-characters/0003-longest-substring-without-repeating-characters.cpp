class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        
        int maxlength = 0;
        int n = s.size();
        int i=0;
        int j=0;
        vector<int>fre(256,0);

        while(i<n){
           
           fre[int(s[i])]++;
           while(fre[int(s[i])] >1){
              fre[int(s[j])]--;
              j++;
           }
           maxlength = max(maxlength, i-j+1);
           i++;
        }
        return maxlength ;
    }

};