#include <iostream>
#include <iomanip>
#include <cmath> // 用於 pow 函式

using namespace std;

// 定義常數
const double PRINCIPAL = 5000.00; // 初始投資金額
const int YEARS = 15;             // 投資年限

int main() {
    // 設置輸出精度：金額到兩位小數，百分比到一位小數
    cout << fixed;

    double amount; // 投資結束時的金額
    double rate;   // 當前利率 (以小數表示，如 0.10)

    cout << "Compound Interest Calculator (Modified for Multiple Rates)\n";
    cout << "--------------------------------------------------------\n";
    cout << "Initial Investment: $" << setprecision(2) << PRINCIPAL << endl;
    cout << "Investment Period: " << YEARS << " years\n\n";

    // 輸出標題
    cout << setw(10) << left << "Rate (%)"
        << setw(20) << "Amount on Deposit" << endl;
    cout << "------------------------------------------\n";

    // 利率從 10.0% 開始，每次遞增 0.5% (即 0.005)，直到 12.0%
    // 為了避免浮點數精度問題，我們使用一個計數器或精確的浮點數控制。
    // 這裡使用精確的浮點數控制，並確保結束條件正確。

    for (rate = 0.100; rate <= 0.120; rate += 0.005) {

        // 確保循環的最後一次是在 0.120 (12.0%)，避免浮點數誤差
        if (rate > 0.120 && rate < 0.1200001) {
            rate = 0.120; // 將 rate 設置為精確的 0.120 進行最後一次計算
        }

        // ----------------------------------------------------
        // 計算金額 A = P * (1 + r)^n
        // ----------------------------------------------------
        amount = PRINCIPAL * pow(1.0 + rate, YEARS);

        // ----------------------------------------------------
        // 輸出結果
        // 利率顯示為百分比，金額顯示為兩位小數
        // ----------------------------------------------------
        cout << setprecision(1) << setw(10) << left << (rate * 100.0)
            << "$" << setprecision(2) << amount << endl;

        // 如果 rate 已經是 0.120，跳出迴圈
        if (rate == 0.120) {
            break;
        }
    }

    return 0;
}