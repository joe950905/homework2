#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

void printHollowRectangle(int length, int breadth) {
    if (length <= 0 || breadth <= 0) {
        cout << "Error: Length and breadth must be positive integers." << endl;
        return;
    }

    // 如果長度只有一行或兩行，空心結構不明顯，但仍需按要求輸出
    if (length == 1) {
        cout << string(breadth, '+') << endl;
        return;
    }

    // 外層迴圈：控制行數 (i 從 1 到 length)
    for (int i = 1; i <= length; ++i) {

        // 內層邏輯：控制每行的內容
        if (i == 1 || i == length) {
            // 頂部和底部：輸出所有加號 (寬度)
            cout << string(breadth, '+') << endl;
        }
        else {
            // 中間行：輸出 '+', (breadth - 2)個空格, '+'

            // 輸出第一個加號
            cout << '+';

            // 輸出中間的空格 (寬度 - 2)
            if (breadth > 2) {
                // 如果寬度大於 2，才需要輸出中間的空格
                cout << string(breadth - 2, ' ');
            }

            // 輸出最後一個加號 (如果寬度至少為 2)
            if (breadth >= 2) {
                cout << '+';
            }

            cout << endl; // 換行
        }
    }
}

int main() {
    int length;
    int breadth;

    cout << "Hollow Rectangle of Plus Symbols" << endl;
    cout << "--------------------------------" << endl;

    // 1. 輸入矩形的長度 (行高)
    cout << "Enter the length (height) of the rectangle: ";
    if (!(cin >> length)) {
        cerr << "Invalid input for length." << endl;
        return 1;
    }

    // 2. 輸入矩形的寬度 (列數)
    cout << "Enter the breadth (width) of the rectangle: ";
    if (!(cin >> breadth)) {
        cerr << "Invalid input for breadth." << endl;
        return 1;
    }

    cout << "\nOutputting a hollow rectangle of length " << length
        << " and breadth " << breadth << ":\n";

    // 呼叫函式輸出空心矩形
    printHollowRectangle(length, breadth);

    return 0;
}
