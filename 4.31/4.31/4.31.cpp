#include <iostream>
#include <iomanip>
#include <cmath> // 雖然這裡不需要，但習慣性包含

using namespace std;

// 定義菱形的中心點 (即最寬行的行數，也是圖案的半高+1)
const int CENTER_ROW = 5;
// 總高度是 9 行

// 輔助函式：輸出 n 個指定字元
void printChars(int count, char ch) {
    for (int k = 0; k < count; ++k) {
        cout << ch;
    }
}

void printSpaces(int count) {
    printChars(count, ' ');
}

void printAsterisks(int count) {
    printChars(count, '*');
}


int main() {
    cout << "C++ Program Output (Diamond Shape):\n\n";

    // ----------------------------------------------------
    // 1. 上半部 (從第 1 行到中心線，即 i=1 到 5)
    // ----------------------------------------------------
    for (int i = 1; i <= CENTER_ROW; ++i) {

        // 1.1. 計算空格數：從 4 遞減到 0 (CENTER_ROW - i)
        int numSpaces = CENTER_ROW - i;
        printSpaces(numSpaces);

        // 1.2. 計算星號數：從 1 遞增到 9 (2 * i - 1)
        int numAsterisks = 2 * i - 1;
        printAsterisks(numAsterisks);

        cout << endl;
    }

    // ----------------------------------------------------
    // 2. 下半部 (從中心線下一行到最後一行，即 i=4 遞減到 1)
    // ----------------------------------------------------
    for (int i = CENTER_ROW - 1; i >= 1; --i) {

        // 2.1. 計算空格數：從 1 遞增到 4 (CENTER_ROW - i)
        int numSpaces = CENTER_ROW - i;
        printSpaces(numSpaces);

        // 2.2. 計算星號數：從 7 遞減到 1 (2 * i - 1)
        int numAsterisks = 2 * i - 1;
        printAsterisks(numAsterisks);

        cout << endl;
    }

    return 0;
}
