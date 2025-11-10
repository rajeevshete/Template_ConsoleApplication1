// Template_ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include"trendAnalyzer.h"

// Main Function
int main() {
    cout << "=== Generic Trend Analyzer ===\n\n";

    TrendAnalyzer<int> tempData;
    tempData.addData(25);
    tempData.addData(31);
    tempData.addData(30);
    tempData.addData(32);

    TrendAnalyzer<double> pressureData;
    pressureData.addData(1.1);
    pressureData.addData(1.05);
    pressureData.addData(0.98);
    pressureData.addData(0.92);

    cout << "Temperature Data: ";
    tempData.showData();
    cout << "Trend: " << tempData.getTrend() << "\n\n";

    cout << "Pressure Data: ";
    pressureData.showData();
    cout << "Trend: " << pressureData.getTrend() << "\n\n";

    // Compare trends using function template
    compareTrend(tempData, pressureData);

    return 0;
}


// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
