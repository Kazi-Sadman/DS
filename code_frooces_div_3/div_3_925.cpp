/*#include <iostream>

using namespace std;

int main() {
    int a, b, c, n;
    cin >> a >> b >> c >> n;


    if (a >= 1 && b >= 1 && c >= 1 && (a + b + c) >= n && n >= 3) {
        cout << "YES" << endl;
    } else {
        cout << "NO" << endl;
    }

    return 0;
}
*/
#include <iostream>
#include <string>

using namespace std;

int main() {
    string fenrir_howl;
    cin >> fenrir_howl;

    string my_howl;

    // Ensure at least one of each letter
    my_howl += "AHOW";

    // Avoid consecutive W's or H's
    for (int i = 0; i < fenrir_howl.length(); ++i) {
        if (fenrir_howl[i] == 'W') {
            if (i == fenrir_howl.length() - 1 || fenrir_howl[i + 1] != 'W') {
                my_howl += 'W';
            }
        } else if (fenrir_howl[i] == 'H') {
            if (i == fenrir_howl.length() - 1 || fenrir_howl[i + 1] != 'H') {
                my_howl += 'H';
            }
        } else if (fenrir_howl[i] == 'A' && my_howl.find('H') == string::npos) {
            // Avoid H followed immediately by A
            my_howl += 'A';
        } else if (fenrir_howl[i] == 'O' && my_howl.find('A') == string::npos) {
            // Avoid A after the first occurrence of O
            my_howl += 'A';
        }
    }

    cout << my_howl << endl;

    return 0;
}
