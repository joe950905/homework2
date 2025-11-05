#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

int main() {
    // 設置輸出精度為兩位小數
    cout << fixed << setprecision(2);

    int account;
    double beginningBalance;
    double totalCharges;
    double totalCredits;
    double creditLimit;
    double newBalance;

    // 旗標變數：追蹤是否是第一次運行迴圈
    bool isFirstRun = true;

    // 開始迴圈：持續讀取帳號，直到輸入 -1
    while (true) {

        // <<<< 修正點：如果不是第一次執行，則空一行 >>>>
        if (!isFirstRun) {
            cout << endl;
        }

        // 1. 輸入帳號
        cout << "Enter account number (-1 to end): ";
        if (!(cin >> account) || account == -1) {
            break;
        }

        // 2. 輸入月初餘額
        cout << "Enter beginning balance: ";
        cin >> beginningBalance;

        // 3. 輸入本月總費用
        cout << "Enter total charges: ";
        cin >> totalCharges;

        // 4. 輸入本月總信用額度 (Credits)
        cout << "Enter total credits: ";
        cin >> totalCredits;

        // 5. 輸入允許的信用額度
        cout << "Enter credit limit: ";
        cin >> creditLimit;

        // ----------------------------------------------------
        // 計算新的餘額
        newBalance = beginningBalance + totalCharges - totalCredits;

        // ----------------------------------------------------
        // 判斷是否超過信用額度
        // ----------------------------------------------------
        if (newBalance > creditLimit) {

            cout << endl; // 輸出結果前的換行

            // Account:   [數值]
            cout << "Account:   " << account << endl;

            // Credit limit:   [數值]
            cout << "Credit limit:   " << creditLimit << endl;

            // Balance:   [數值]
            cout << "Balance:   " << newBalance << endl;

            cout << "Credit Limit Exceeded." << endl;
        }

        // <<<< 關鍵點：標記第一次運行已結束 >>>>
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    cout << "Enter account number (-1 to end): -1" << endl;

    return 0;
}

