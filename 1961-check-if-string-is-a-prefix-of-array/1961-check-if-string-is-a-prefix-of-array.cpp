class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
int size= s.length(); string temp=""; 
for( int i=0; i<words.size(); i++){
for( int j=0; j<words[i].length(); j++){
temp= temp+words[i][j];
}
if(temp.length()>=size){break;}
}
if(temp==s){return true;}
return false;
    }
};