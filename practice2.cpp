#include <stack>
#include <iostream>
using namespace std;

bool matchingGroupers(const string& brackets) {
    stack<char> st;

    for (char s : brackets) {
        if (s == '(' || s == '[' || s == '{') {
            st.push(s);
        }
        else{
            switch (s) {
                case ')':
                    if (st.empty() || st.top() != '(') {
                        return false;
                    }
                    st.pop();
                    break;
                case ']':
                    if (st.empty() || st.top() != '[') {
                        return false;
                    }
                    st.pop();
                    break;
                case '}':
                    if (st.empty() || st.top() != '{') {
                        return false;
                    }
                    st.pop();
                    break;
            }
        }
    }
    return st.empty();
}

int main() {
    string bracket;
    cin >> bracket;

    if (matchingGroupers(bracket)) {
        cout << "it matches";
    }
    else {
        cout << "it doesnt match";
    }
}
