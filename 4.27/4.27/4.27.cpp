#include <iostream>
#include <iomanip>

using namespace std;

// 定義最大邊長限制
const int MAX_SIDE = 500;

int main() {
    // 設置輸出格式
    cout << "Pythagorean Triples Finder (Max Side = " << MAX_SIDE << "):\n";
    cout << "------------------------------------------------------\n";

    // 輸出表格標頭
    cout << setw(8) << "Side 1"
        << setw(8) << "Side 2"
        << setw(10) << "Hypotenuse"
        << endl;
    cout << "--------------------------------------\n";

    int count = 0; // 用於計數找到的三元數組

    // 1. 外層迴圈：遍歷第一股 (side1 = a)
    // 我們可以假設 a <= b，以避免重複 (例如 (3, 4, 5) 和 (4, 3, 5))
    for (int a = 1; a <= MAX_SIDE; ++a) {

        // 2. 中層迴圈：遍歷第二股 (side2 = b)
        // b 從 a 開始遍歷
        for (int b = a; b <= MAX_SIDE; ++b) {

            // 3. 內層迴圈：遍歷斜邊 (hypotenuse = c)
            // c 必須大於 a 和 b
            for (int c = b; c <= MAX_SIDE; ++c) {

                // ----------------------------------------------------
                // 判斷條件：a^2 + b^2 == c^2
                // ----------------------------------------------------
                // 注意：使用 long long 或 (long) 來計算平方和，避免整數溢位 (雖然 500^2 仍在 int 範圍內，但養成好習慣)
                long long aSquared = (long long)a * a;
                long long bSquared = (long long)b * b;
                long long cSquared = (long long)c * c;

                if (aSquared + bSquared == cSquared) {
                    // 找到了畢氏三元數

                    // 輸出結果
                    cout << setw(8) << a
                        << setw(8) << b
                        << setw(10) << c
                        << endl;

                    count++;
                }
            }
        }
    }

    cout << "--------------------------------------\n";
    cout << "Total Pythagorean Triples found: " << count << endl;

    return 0;
}
