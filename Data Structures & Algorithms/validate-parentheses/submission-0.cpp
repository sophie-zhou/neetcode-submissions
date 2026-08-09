class Solution {
public:
    bool isValid(std::string s) {
        std::stack<char> brackets;
         for (int i = 0; i < s.size() ; i++) {
               if (s[i] == '(' || s[i] == '{' || s[i] == '['){
               brackets.push(s[i]);
               } else if (brackets.empty()) {
               return false;
               } else if (s[i] == ')' && brackets.top() == '('){
               brackets.pop();
               } else if (s[i] == '}' && brackets.top() == '{'){
               brackets.pop();
               } else if (s[i] == ']' && brackets.top() == '['){
               brackets.pop();
               } else {
               return false;
               }
            }
               if (!brackets.empty()){
               return false;
               } else { 
               return true;
               }
    }
};
