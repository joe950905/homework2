#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// 定義正常工時上限和加班費率
const double NORMAL_HOURS_LIMIT = 40.0;
const double OVERTIME_RATE = 1.5;

int main() {
    // 設置輸出精度為兩位小數 (用於貨幣)
    cout << fixed << setprecision(2);

    double hoursWorked;
    double hourlyRate;
    double grossPay;

    // 旗標變數：追蹤是否是第一次運行迴圈，用於控制空行
    bool isFirstRun = true;

    // 開始迴圈：持續讀取工時，直到輸入 -1
    while (true) {

        // 修正點：如果不是第一次執行，則空一行
        if (!isFirstRun) {
            cout << endl;
        }

        // 1. 輸入工時
        cout << "Enter # of hours worked (-1 to end): ";

        // 使用 cin >> hoursWorked 讀取輸入
        if (!(cin >> hoursWorked) || hoursWorked == -1.0) {
            // 如果輸入 -1.0 或輸入失敗，則退出迴圈
            break;
        }

        // 2. 輸入時薪
        cout << "Enter hourly rate of the worker ($00.00): ";
        cin >> hourlyRate;

        // ----------------------------------------------------
        // 計算總薪資 (Gross Pay)
        // ----------------------------------------------------
        if (hoursWorked <= NORMAL_HOURS_LIMIT) {
            // A. 正常工時：工時 * 時薪
            grossPay = hoursWorked * hourlyRate;
        }
        else {
            // B. 超過 40 小時：

            // 正常薪資部分
            double normalPay = NORMAL_HOURS_LIMIT * hourlyRate;

            // 加班時數
            double overtimeHours = hoursWorked - NORMAL_HOURS_LIMIT;

            // 加班薪資部分 (時數 * 時薪 * 1.5)
            double overtimePay = overtimeHours * hourlyRate * OVERTIME_RATE;

            grossPay = normalPay + overtimePay;
        }

        // ----------------------------------------------------
        // 輸出總薪資 (Salary)
        // ----------------------------------------------------
        // 輸出格式: Salary is: $[數值].00 (注意中間的空格)
        cout << "Salary is: $" << grossPay << endl;

        // 標記第一次運行已結束
        isFirstRun = false;
    }

    // 程式結束：輸出最後一次的輸入提示，匹配範例
    cout << "Enter # of hours worked (-1 to end): -1" << endl;

    return 0;
}