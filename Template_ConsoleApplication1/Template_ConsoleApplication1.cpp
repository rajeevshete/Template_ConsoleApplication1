// Template_ConsoleApplication1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <vector>
using namespace std;

// Class Template
template <typename T>
class TrendAnalyzer {
private:
    vector<T> data;

public:
    void addData(T value) {
        data.push_back(value);
    }

    void showData() const {
        for (int i = 0; i < data.size(); ++i)
            cout << data[i] << " ";
        cout << endl;
    }

    string getTrend() const {
        if (data.size() < 2)
            return "Not enough data";

        bool increasing = true;
        bool decreasing = true;

        for (int i = 1; i < data.size(); ++i) {
            if (data[i] > data[i - 1])
                decreasing = false;
            else if (data[i] < data[i - 1])
                increasing = false;
        }

        if (increasing)
            return "Increasing";
        else if (decreasing)
            return "Decreasing";
        else
            return "Mixed";
    }
};

// Function Template
template <typename T1, typename T2>
void compareTrend(const TrendAnalyzer<T1>& t1, const TrendAnalyzer<T2>& t2) {
    string trend1 = t1.getTrend();
    string trend2 = t2.getTrend();

    cout << "Trend 1: " << trend1 << endl;
    cout << "Trend 2: " << trend2 << endl;

    if (trend1 == trend2)
        cout << "Both datasets show the same trend." << endl;
    else
        cout << "The datasets have different trends." << endl;
}

// Main Function
int main() {
    cout << "=== Generic Trend Analyzer ===\n\n";

    TrendAnalyzer<int> tempData;
    tempData.addData(25);
    tempData.addData(28);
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
