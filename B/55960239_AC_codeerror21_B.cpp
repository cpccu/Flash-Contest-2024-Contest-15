#include <iostream>
#include <string>
using namespace std;

int main() {
    string S;
    cin >> S;

    char lucky_letter;
    int count = 0;

    for (char ch : S) {
        count++;
        if (count == 7) {
            lucky_letter = ch;
            break;
        }
    }

    cout << lucky_letter << endl;

    return 0;
}
