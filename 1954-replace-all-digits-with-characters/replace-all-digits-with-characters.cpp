class Solution {
public:
    char shift (char ch, char s){
        char replacech= (((ch-'a')+(s-'0'+26)+26)%26+'a');
        return replacech;
    }
    string replaceDigits(string s) {
        string ans="";
        ans+=s[0];
        int i=1;
        while(i<s.size()){
            if(i%2==0){
                ans+=s[i];
                i++;
            }else{
                ans+= shift(s[i-1], s[i]);
                i++;
            }
        }
        return ans;
    }
};