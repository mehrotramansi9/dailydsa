class Solution {
public:
    bool isValid(string s) {
        stack<char>stt;

       
        
        for(int i=0;i<s.size();i++){

            char ch=s[i];

            if(ch=='(' || ch=='{' || ch=='['){
            stt.push(s[i]);
        }
            else{

                if(stt.empty()){
                    return false;
                }

                if(ch==')'&& stt.top()=='(' ||
                ch=='}'&& stt.top()=='{'||
                ch==']'&& stt.top()=='['){
                    stt.pop();
                }

                else{
                    return false;
                }
            }
        }

      return stt.empty();
    }
};