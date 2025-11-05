#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// 定義圖案的高度和最大寬度
const int MAX_SIZE = 10;
// 設定圖案佔用的總寬度 (10 個星號 + 2 個空格作為緩衝)
const int TOTAL_WIDTH = 12;
// 設定圖案之間的間距
const string SPACING = ""; // 已經將間距納入 TOTAL_WIDTH 內，這裡不再加額外間距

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

// 輔助函式：補足右側空格到 TOTAL_WIDTH
void padToWidth(int currentWidth) {
    if (currentWidth < TOTAL_WIDTH) {
        printChars(TOTAL_WIDTH - currentWidth, ' ');
    }
}

int main() {
    cout << "C++ Program Output (Four Triangle Patterns Side-by-Side):\n\n";

    // --- 輸出圖案標籤 (A) (B) (C) (D) ---

    // (A) 佔用 TOTAL_WIDTH
    cout << "(A)";
    printSpaces(TOTAL_WIDTH - 3);

    // (B) 佔用 TOTAL_WIDTH
    cout << "(B)";
    printSpaces(TOTAL_WIDTH - 3);

    // (C) 佔用 TOTAL_WIDTH
    cout << "(C)";
    printSpaces(TOTAL_WIDTH - 3);

    // (D) 佔用 TOTAL_WIDTH
    cout << "(D)";
    printSpaces(TOTAL_WIDTH - 3);

    cout << endl;

    // --- 輸出圖案本身 ---

    int starCount;
    int spaceCount;

    // 外層迴圈：控制行數 (i 從 1 到 10)
    for (int i = 1; i <= MAX_SIZE; ++i) {

        // --- 1. 圖案 (A): 左對齊三角形 (星號數量 i) ---
        starCount = i;
        printAsterisks(starCount);
        padToWidth(starCount); // 補足右側空格到 TOTAL_WIDTH

        // --- 2. 圖案 (B): 倒轉左對齊三角形 (星號數量 10-i+1) ---
        starCount = MAX_SIZE - i + 1;
        printAsterisks(starCount);
        padToWidth(starCount); // 補足右側空格到 TOTAL_WIDTH

        // --- 3. 圖案 (C): 倒轉右對齊三角形 (星號數量 10-i+1) ---
        starCount = MAX_SIZE - i + 1;
        spaceCount = MAX_SIZE - starCount;
        printSpaces(spaceCount); // 左側空格
        printAsterisks(starCount);
        padToWidth(MAX_SIZE); // 補足右側空格到 TOTAL_WIDTH (因為左側已經有 10 個字符)

        // --- 4. 圖案 (D): 右對齊三角形 (星號數量 i) ---
        starCount = i;
        spaceCount = MAX_SIZE - starCount;
        printSpaces(spaceCount); // 左側空格
        printAsterisks(starCount);
        // 最後一個圖案，不用 padToWidth (或者 padToWidth(MAX_SIZE) 確保一致性)
        padToWidth(MAX_SIZE);

        cout << endl; // 換行
    }

    return 0;
}