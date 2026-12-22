class Solution {
public:
    string sortSentence(string s) {
        s.push_back(' ');
        vector<string>position(10,"#");
        string temp;
        temp.push_back(s[0]);
        for(int i=1;i<s.size();i++){
              temp+=s[i];
           if(s[i]==' '){
             temp.pop_back();
             int index=temp[temp.size()-1]-'0';
             temp[temp.size()-1]=' ';
             position[index]=temp;
             temp.clear();
           }

        }
        for(int i=0;i<10;i++){
            if(position[i]!="#"){
                temp+=position[i];
            }
        }
           temp.pop_back();
           return temp;
    }
};