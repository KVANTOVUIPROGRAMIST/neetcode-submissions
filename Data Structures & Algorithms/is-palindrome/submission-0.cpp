class Solution {
public:
    bool isPalindrome(string s) {
        string check = "";

        for (char c : s) {
            c = tolower(c);
            if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9')) {
                check += c;
            }
        }

        int size = check.size();

        for (int i = 0; i < size / 2; i++) {
            char front_c = tolower(check[i]);
            char back_c = tolower(check[size - i - 1]);

            cout << front_c << " " << back_c << "\n";
            
            if (front_c != back_c) return false;
        }

        return true;
    }
};
