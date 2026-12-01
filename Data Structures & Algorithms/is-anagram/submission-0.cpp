class Solution {
public:
    bool isAnagram(string s, string t) {
        //Create the maps
        unordered_map<char, int> countS;
        unordered_map<char, int> countT;

        //Check length
        if(s.length() != t.length()){
            return false;
        }

        //Populate maps
        for(int i = 0; i < s.length(); i++){
            countS[s[i]]++;
            countT[t[i]]++;
        }
        //Compare 
        return countS == countT;
    }
};
