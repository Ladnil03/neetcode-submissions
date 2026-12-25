class Solution {
public:
    bool isAnagram(string s, string t) {

        if(s.length() != t.length()){
            return false;
        }
        unordered_map<char,int> ch1;
        unordered_map<char,int> ch2;

        for(auto c : s){
            ch1[c]++;
        }

        for(auto c: t){
            ch2[c]++;
        }

    return ch1 == ch2;
    }
};
