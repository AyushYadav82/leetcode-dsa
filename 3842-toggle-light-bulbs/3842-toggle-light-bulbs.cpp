class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        sort(bulbs.begin(),bulbs.end());
        unordered_set<int> st;
        for(int i:bulbs){
            if(st.count(i)){
                st.erase(i);
            }
            else st.insert(i);
        }
        vector<int> ans;
        for(int i:st){
            ans.push_back(i);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};