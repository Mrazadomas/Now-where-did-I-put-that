#include <iostream>
#include "strextra.cpp"
#include <cassert>

using namespace std;

int main() {
    assert(find("The quick brown fox", 'h') == 1);
    assert(find("The quick brown fox", 'b') == 10);
    assert(find("The quick brown fox", 'q') == 4);
    assert(find("The quick brown fox", 'x') == 18);
    assert(find("The quick brown fox", "quick") == 4);
    assert(find("The quick brown fox", "bro") == 10);
    assert(find("The quick brown fox", "cow") == 7);
    assert(find("The quick brown fox", "quiet") == -1);
    assert(find("The quick brown fox", 'z') == -1);
    assert(find("The quick brown fox", "they") == -1);

    cout << find("The quick brown fox", 'h') << endl;
    cout << find("The quick brown fox", 'b') << endl;
    cout << find("The quick brown fox", 'q') << endl;
    cout << find("The quick brown fox", 'x') << endl;
    cout << find("The quick brown fox", "quick") << endl;
    cout << find("The quick brown fox", "bro") << endl;
    cout << find("The quick brown fox", "cow") << endl;
    cout << find("The quick brown fox", "quiet") << endl;
    cout << find("The quick brown fox", 'z') << endl;
    cout << find("The quick brown fox", "they") << endl;
}
