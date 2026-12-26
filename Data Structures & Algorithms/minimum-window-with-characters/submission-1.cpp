class Solution {
public:
    string minWindow(string s, string t) {
        int need[256] = {0};
        int l=0;
        int r=0;
        int count=0;
        int best=INT_MAX;
        int start;
        for(char ch:t){
            need[ch]++;
        }
        while(r<s.size()){
            if(need[s[r]]>0){
                count ++;
            }
            need[s[r]]--;
        while(count==t.size()){
            int length=r-l+1;
            if(length<best){
                best=length;
                start=l;
            }
            need[s[l]]++;
            if(need[s[l]]>0){
                count--;
            }
            l++;
        }
        r++;
        }
        if(best==INT_MAX) {
            return "";
        }
        return s.substr(start, best);
    }
};
