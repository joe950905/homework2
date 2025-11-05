#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// 定義固定週薪和佣金率為常數
const double BASE_PAY = 200.00;
const double COMMISSION_RATE = 0.09;

int main() {
    // 設置輸出精度為兩位小數 (用於貨幣)
    cout << fixed << setprecision(2);

    double sales;
    double earnings;

    // 旗標變數：追蹤是否是第一次運行迴圈，用於控制空行
    bool isFirstRun = true;

    // 開始迴圈：持續讀取銷售額，直到輸入 -1
    while (true) {

        // 如果不是第一次執行，則空一行，確保與範例格式匹配
        if (!isFirstRun) {
            cout << endl;
        }

        // 1. 輸入上週銷售額
        cout << "Enter sales in dollars (-1 to end): ";

        // 使用 cin >> sales 讀取輸入
        if (!(cin >> sales) || sales == -1.0) {
            // 如果輸入 -1.0 (或只輸入 -1) 或輸入失敗，則退出迴圈
            break;
        }

        // ----------------------------------------------------
        // 計算薪資：Earnings = Base Pay + (Commission Rate * Sales)
        // ----------------------------------------------------
        earnings = BASE_PAY + (COMMISSION_RATE * sales);

        // ----------------------------------------------------
        // 輸出薪資 (Salary)
        // ----------------------------------------------------
        // 輸出格式: Salary is: [數值].00 (注意中間的空格)
        cout << "Salary is: $" << earnings << endl;

        // 標記第一次運行已結束
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    cout << "Enter sales in dollars (-1 to end): -1" << endl;

    return 0;
}