#include <iostream>
using namespace std;

int main() {
    int tshewang_marks[5] = {88, 76, 91, 65, 83};
    int sum = 0, highest = tshewang_marks[0], lowest = tshewang_marks[0];

    cout << "Index Mark Bar\n";

    for(int i = 0; i < 5; i++) {
        cout << "[" << i << "] " << tshewang_marks[i] << " ";

        for(int j = 0; j < tshewang_marks[i] / 10; j++)
            cout << "*";

        cout << endl;

        sum += tshewang_marks[i];

        if(tshewang_marks[i] > highest)
            highest = tshewang_marks[i];

        if(tshewang_marks[i] < lowest)
            lowest = tshewang_marks[i];
    }

    float avg = sum / 5.0;
    int above = 0;

    for(int i = 0; i < 5; i++)
        if(tshewang_marks[i] > avg)
            above++;

    cout << "------------------------------------------\n";
    cout << "Highest : " << highest << endl;
    cout << "Lowest : " << lowest << endl;
    cout << "Average : " << avg << endl;
    cout << "Above Average: " << above << " mark(s)\n";

    return 0;
}
