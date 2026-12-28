class Solution {
public:
    bool isValid(string s) //default return true
    {
        stack<char> stack; //stores list of characters
        
        for (char i : s)
        {
            //if i is a closed parentheses...
            if (i == ')' || i == ']' || i == '}')
            {
                //...& stack is empty, return false
                if (stack.empty())
                {
                    return false;
                }
                //...& previous i is NOT corresponding open parentheses, return false
                if (i == ')' && stack.top() != '(')
                {
                    return false;
                }
                if (i == ']' && stack.top() != '[')
                {
                    return false;
                }
                if (i == '}' && stack.top() != '{')
                {
                    return false;
                }
                //if input is permissable, it means you have a matching pair
                //pop this pair off the stack to allow for more matches
                stack.pop();
            }
            //if i is an open parentheses, push i right to stack
            //there can be as many of these as you like
            else
            {
                stack.push(i);
            }
        }
        //stack must be empty to return true due to cases such as "{"
        if (!stack.empty())
        {
            return false;
        }
        return true;
    };
};