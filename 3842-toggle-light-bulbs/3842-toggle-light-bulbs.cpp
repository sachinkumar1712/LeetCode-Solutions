class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        unordered_set<int> st;
        for(auto x:bulbs){
            if(st.find(x)!=st.end()){
                st.erase(x);
            }else{
                st.insert(x);
            }
        }
        vector<int>ans(st.begin(),st.end());
        sort(ans.begin(),ans.end());
        return ans;
    }
};