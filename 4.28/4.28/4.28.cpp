#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// 定義常數
const double HOURLY_LIMIT = 40.0;
const double OVERTIME_RATE = 1.5;
const double COMMISSION_BASE = 250.00;
const double COMMISSION_PERCENT = 0.057; // 5.7%

int main() {
    // 設置輸出精度為兩位小數 (用於貨幣)
    cout << fixed << setprecision(2);

    int payCode;
    double weeklyPay = 0.0;

    cout << "Weekly Pay Calculator (Enter 0 to end)\n";
    cout << "--------------------------------------\n";

    // 主迴圈：處理多個員工
    while (true) {

        cout << "\nEnter employee paycode (1=Manager, 2=Hourly, 3=Commission, 4=Pieceworker, 0=End): ";

        // 讀取薪資代碼
        if (!(cin >> payCode) || payCode == 0) {
            break; // 輸入 0 或讀取失敗，則退出
        }

        weeklyPay = 0.0; // 重置薪水

        // 使用 switch 語句根據薪資代碼計算薪水
        switch (payCode) {
        case 1: { // 經理 (Manager) - 固定週薪
            double salary;
            cout << "  Enter weekly salary amount: $";
            cin >> salary;
            weeklyPay = salary;
            break;
        }
        case 2: { // 小時工 (Hourly Worker) - 固定時薪 + 超時 1.5 倍
            double hourlyRate, hoursWorked;
            cout << "  Enter hourly rate: $";
            cin >> hourlyRate;
            cout << "  Enter hours worked: ";
            cin >> hoursWorked;

            if (hoursWorked <= HOURLY_LIMIT) {
                weeklyPay = hoursWorked * hourlyRate;
            }
            else {
                double regularPay = HOURLY_LIMIT * hourlyRate;
                double overtimeHours = hoursWorked - HOURLY_LIMIT;
                double overtimePay = overtimeHours * hourlyRate * OVERTIME_RATE;
                weeklyPay = regularPay + overtimePay;
            }
            break;
        }
        case 3: { // 佣金工 (Commission Worker) - $250 + 5.7% 銷售額
            double grossSales;
            cout << "  Enter gross weekly sales: $";
            cin >> grossSales;
            // $250 + 5.7% of their gross weekly sales
            weeklyPay = COMMISSION_BASE + (COMMISSION_PERCENT * grossSales);
            break;
        }
        case 4: { // 計件工 (Pieceworker) - 按件計酬
            double piecePrice;
            int piecesProduced;
            cout << "  Enter fixed amount per item: $";
            cin >> piecePrice;
            cout << "  Enter number of items produced: ";
            cin >> piecesProduced;

            weeklyPay = piecePrice * piecesProduced;
            break;
        }
        default:
            cout << "  Error: Invalid paycode. Please enter 1-4 or 0 to end." << endl;
            continue; // 跳過薪水輸出，回到迴圈開始
        }

        // 輸出計算結果
        cout << "  Employee weekly pay is: $" << weeklyPay << endl;
    }

    cout << "\nProgram terminated." << endl;
    return 0;
}