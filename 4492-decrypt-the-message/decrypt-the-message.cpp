class Solution {
public:
    string decryptMessage(string s) {
        string ans= "";
        int i= 0;
        while(i<s.size()){
            string word= "";
            int key=0;
            while(i<s.size() && s[i]!='#' && s[i]!=' '){
                word+=s[i];
                i++;
            }
            i++;
            while(i<s.size() && s[i]!=' '){
                key= key*10+(s[i]-'0');
                i++;
            }
            key= key%26;
            for(int j=0;j<word.size();j++){
                word[j]= (word[j]-'a'-key+26)%26+'a';
            }
            ans+=word;
            if(i<s.size()){
                ans+=' ';
                i++;
            }
        }
        return ans;
    }
};