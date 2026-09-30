class Solution {
   public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> smap;
        unordered_map<char, int> tmap;
        for (char i : s) {
            if (smap.find(i) != smap.end()) {
                smap[i]++;
            } else {
                smap[i] = 1;
            }
        }
        for (char j : t) {
            if (tmap.find(j) != tmap.end()) {
                tmap[j]++;
            } else {
                tmap[j] = 1;
            }
        }
        if (tmap == smap)
            return true;
        else
            return false;
    }
};
