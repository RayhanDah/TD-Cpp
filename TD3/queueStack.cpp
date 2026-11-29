#include <iostream>
#include <queue>
#include <stack>
#include <cctype>
using namespace std;

bool isPalindrome(const string& input) {
    queue<char> file;
    stack<char> pile;
    for (int i = 0; i < input.size(); i++) {
        if (isalnum(input[i])) {
            char c = tolower(input[i]);
            file.push(c);
            pile.push(c);
        }
    }
    while (!file.empty()) {
        if (file.front() != pile.top()) {
            return false;
        }
        file.pop();
        pile.pop();
    }
    return true;
}

int main() {
    cout << boolalpha;

    cout << "Is 'racecar' a palindrome? "
         << isPalindrome("racecar") << endl;

    cout << "Is 'hello' a palindrome? "
         << isPalindrome("hello") << endl;

    return 0;
}
