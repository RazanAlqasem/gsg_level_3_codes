#include <iostream>
using namespace std;

string activity[3] = {"Swimming", "Running", "Football"};
int count = 0;

void print(string s[], int n) {
    for (int i = 0; i < n; i++) {
        cout << s[i];
        if (i < n - 1) cout << " ";
    }
    cout << endl;
}

void make(int n, int day, string last, string s[]) {
    if (day == n) {
        print(s, n);
        count++;
        return;
    }

    for (int i = 0; i < 3; i++) {
        if (activity[i] != last) {
            s[day] = activity[i];
            make(n, day + 1, activity[i], s);
        }
    }
}

int main() {
    int n;
    cin >> n;

    string s[10];
    make(n, 0, "", s);

    cout << "COUNT: " << count << endl;
    return 0;
}
