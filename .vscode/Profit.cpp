#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double buyingPrice, sellingPrice, profit, profitPercentage;
    
    cout << "=== Motor Vehicle Profit Calculator ===" << endl;
    cout << endl;
    
    // Get input from user
    cout << "Enter the buying price: $";
    cin >> buyingPrice;
    
    cout << "Enter the selling price: $";
    cin >> sellingPrice;
    
    // Calculate profit and profit percentage
    profit = sellingPrice - buyingPrice;
    profitPercentage = (profit / buyingPrice) * 100;
    
    // Display results
    cout << endl;
    cout << "========================================" << endl;
    cout << "PROFIT ANALYSIS RESULTS" << endl;
    cout << "========================================" << endl;
    cout << fixed << setprecision(2);
    cout << "Buying Price:    $" << buyingPrice << endl;
    cout << "Selling Price:   $" << sellingPrice << endl;
    cout << "Profit/Loss:     $" << profit << endl;
    cout << "Profit Margin:   " << profitPercentage << "%" << endl;
    
    // Status analysis
    if (profit > 0) {
        cout << "Status:          PROFIT" << endl;
    } else if (profit < 0) {
        cout << "Status:          LOSS" << endl;
    } else {
        cout << "Status:          BREAK-EVEN" << endl;
    }
    
    return 0;
}