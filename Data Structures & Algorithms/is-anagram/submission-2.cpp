class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!= t.size())
        return false;

        int count[26]={0};

        for(int i=0;i<s.size();i++){
            count[s[i]-'a']++;
            count[t[i]-'a']--;
        }

        for(int i=0;i<26;i++){
            int c = count[i];
            if(c != 0)
            return false;
        }
         return true;
    }
   
};
