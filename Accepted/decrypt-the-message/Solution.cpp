class Solution {
public:
    string f(string s, int id){
        id = id % 26;
        for(int i = 0; i < s.size(); i++){
            s[i] = 'a' + (s[i] - 'a' + 26 - id) % 26;    
        }
        return s;
    }
    string decryptMessage(string s) {
        int n = s.size();
        int i = 0;
        string ans = "";
        while(i < n){
            string temp = "";
            string id = "";
            while(i < n and s[i] != '#'){
                temp += s[i];
                i++;
            }
            i++;
            while(i < n and s[i] != ' '){
                id += s[i];
                i++;
            }
            int cng = stoi(id);
            ans += f(temp, cng);
            if(i < n){
                 ans += ' ';
                 i++;
            }
            
        }
        return ans;
    }
};