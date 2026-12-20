class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        vector<bool>count(256,0);
        int fir=0,sec=0,len=0;
        while(sec<s.size()){
            while(count[s[sec]]){
                count[s[fir]]=0;
                fir++;
            }
            count[s[sec]]=1;
            len=max(len,sec-fir+1);
            sec++;
        }
        return len;
    }
};
