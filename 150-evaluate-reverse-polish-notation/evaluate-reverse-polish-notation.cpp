class Solution {
public:
    int evalRPN(vector<string>& tokens) {

        stack<string> st;

        for (auto& it : tokens) {

            if (it == "+" || it == "-" || it == "*" || it == "/") {

                int temp1 = stoi(st.top());
                st.pop();

                int temp2 = stoi(st.top());
                st.pop();

                int result;

                if (it == "+")
                    result = temp2 + temp1;

                else if (it == "-")
                    result = temp2 - temp1;

                else if (it == "*")
                    result = temp2 * temp1;

                else
                    result = temp2 / temp1;

                st.push(to_string(result));

            } else {
                st.push(it);
            }
        }

        return stoi(st.top());
    }
};