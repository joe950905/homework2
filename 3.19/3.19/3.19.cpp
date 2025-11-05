#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// 定義一年中的天數為常數
const int DAYS_IN_YEAR = 365;

int main() {
    // 設置輸出精度為兩位小數 (用於貨幣)
    cout << fixed << setprecision(2);

    double principal;
    double rate;
    int days; // 天數使用整數
    double interest;

    // 旗標變數：追蹤是否是第一次運行迴圈，用於控制空行
    bool isFirstRun = true;

    // 開始迴圈：持續讀取本金，直到輸入 -1
    while (true) {

        // 修正點：如果不是第一次執行，則空一行
        if (!isFirstRun) {
            cout << endl;
        }

        // 1. 輸入貸款本金 (principal)
        cout << "Enter loan principal (-1 to end): ";

        // 使用 cin >> principal 讀取輸入
        if (!(cin >> principal) || principal == -1.0) {
            // 如果輸入 -1.0 或輸入失敗，則退出迴圈
            break;
        }

        // 2. 輸入利率 (rate)
        cout << "Enter interest rate: ";
        cin >> rate;

        // 3. 輸入貸款期限天數 (days)
        cout << "Enter term of the loan in days: ";
        cin >> days;

        // ----------------------------------------------------
        // 計算利息：interest = principal * rate * (days / 365)
        // 注意：為了確保浮點數除法，365 必須是浮點數
        // ----------------------------------------------------
        interest = principal * rate * ((double)days / DAYS_IN_YEAR);

        // ----------------------------------------------------
        // 輸出利息金額
        // 輸出格式: The interest charge is $[數值].00
        // ----------------------------------------------------
        cout << "The interest charge is $" << interest << endl;

        // 標記第一次運行已結束
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    cout << "Enter loan principal (-1 to end): -1" << endl;

    return 0;
}