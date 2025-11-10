#pragma once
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