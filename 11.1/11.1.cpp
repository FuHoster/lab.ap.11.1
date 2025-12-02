#include <iostream>
#include <fstream>
#include <map>
#include <string>
using namespace std;

// ------------------------------------------------------
// Функція, яка рахує кількість входжень символів з "BASIC"
// Приймає: назву файлу
// Повертає: map<char, int> — кількість входжень кожного символу
// ------------------------------------------------------
map<char, int> countBasicChars(const string& filename) {
    ifstream fin(filename);
    map<char, int> count;
    string basic = "BASIC";

    // Ініціалізація лічильників для кожної букви BASIC
    for (char c : basic) {
        count[c] = 0;
    }

    if (!fin.is_open()) {
        cout << "file cannot be opened!" << endl;
        return count;
    }

    char ch;
    while (fin.get(ch)) {  // читаємо по символу
        ch = toupper(ch); // щоб 'b' == 'B'
        if (count.find(ch) != count.end()) {
            count[ch]++;
        }
    }

    fin.close();
    return count;
}

// ------------------------------------------------------
// Функція для виведення результатів
// ------------------------------------------------------
void printCounts(const map<char, int>& count) {
    cout << "kilkist vhodzenya symvoliv y slovo BASIC:\n";
    for (auto& p : count) {
        cout << p.first << " : " << p.second << endl;
    }
}

int main() {
    string filename = "t.txt";

    map<char, int> result = countBasicChars(filename);

    printCounts(result);

    return 0;
}
