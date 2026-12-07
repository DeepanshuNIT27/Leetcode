class Solution {
public:
    int totalFruit(vector<int>& fruits) {
        int ans  = 0 ;
        int n = fruits.size();
        int i = 0;
        int j = 0;
        
        unordered_map<int,int>mp;
        while(i<n){
            mp[fruits[i]]++;

            while(mp.size()>2){
                if(mp[fruits[j]] > 1) mp[fruits[j]]--;
                else mp.erase(fruits[j]);
                j++;
            }
            
            ans = max(ans, i-j+1);
            i++;
        }
        ans = max(ans, i-j);
        return ans ;
    }
};