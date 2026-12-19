class Solution {
public:
    bool closeStrings(string w, string x) {
        if(w.length() != x.length()) return false;
        unordered_map<char, int> ww;
        unordered_map<char, int> xx;
        for(int i=0;i<w.length();i++) {
            ww[w[i]]++;
            xx[x[i]]++;
        }
        if(ww.size() != xx.size()) return false;
        for(auto y : xx) {
            if(ww.find(y.first) == ww.end()) return false;
        }
        unordered_map<int, int> mp1;
        unordered_map<int, int> mp2;
        for(auto a : ww) {
            mp1[a.second]++;
        }
        for(auto b : xx) {
            mp2[b.second]++;
        }
        if(mp1 == mp2) return true;
        else return false;
    }
};