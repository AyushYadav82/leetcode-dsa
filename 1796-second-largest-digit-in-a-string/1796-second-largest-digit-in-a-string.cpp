class Solution {
public:
    int secondHighest(string s) {
        vector<int> arr;
        for(char c:s){
            if(isdigit(c)){
                arr.push_back(c-'0');
            }
        }
        set<int> st;
        for(int i:arr){
            st.insert(i);
        }
        int ans=0;
        if(st.size()<2) return -1;
        return *prev(st.end(),2);

    }
};