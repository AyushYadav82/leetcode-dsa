class Solution {
public:
    string largestNumber(vector<int>& nums) {
        vector<string> a;
        for(int i=0;i<nums.size();i++){
            a.push_back(to_string(nums[i]));
        }
        sort(a.begin(),a.end(), [](string a,string b){
            return a+b>b+a;
        });
        string ans="";
        for(int i=0;i<a.size();i++){
            ans+=a[i];
        }
        if(ans[0]=='0') return "0";
        return ans;
        
    }
};