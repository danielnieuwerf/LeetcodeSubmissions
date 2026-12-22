class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> cnts = vector<int>(26,0);
        for(auto c: s)
            ++cnts[(int)(c-'a')];
        sort(cnts.begin(),cnts.end());
        cnts.erase(std::remove(cnts.begin(), cnts.end(), 0), cnts.end());
        // for(auto val: cnts)
        //     cout << val << endl;
        int ans = 0;
        int n = cnts.size();
        int i = 0;
        while(n>k) {
            ans += cnts[i];
            ++i;
            --n;
        }
        return ans;
    }
};