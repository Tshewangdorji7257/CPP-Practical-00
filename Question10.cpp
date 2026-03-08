#include <iostream>
#include <vector>
using namespace std;

class Student {
private:
    string name;
    int studentNumber;
    vector<float> marks;

public:
    Student(string n, int sn) {
        name = n;
        studentNumber = sn;
    }

    void addMark(float m) {
        marks.push_back(m);
    }

    float getAverage() {
        float sum = 0;
        for(float m : marks)
            sum += m;
        return sum / marks.size();
    }

    float getHighest() {
        float max = marks[0];
        for(float m : marks)
            if(m > max) max = m;
        return max;
    }

    float getLowest() {
        float min = marks[0];
        for(float m : marks)
            if(m < min) min = m;
        return min;
    }

    void printReport() {
        cout << "================================================\n";
        cout << " ACADEMIC REPORT\n";
        cout << "================================================\n";
        cout << "Student Name : " << name << endl;
        cout << "Student No : 02230312\n";
        cout << "Marks Entered : " << marks.size() << endl;

        cout << "Marks : ";
        for(float m : marks)
            cout << m << " ";

        float avg = getAverage();
        cout << "\nAverage : " << avg << endl;
        cout << "Highest : " << getHighest() << endl;
        cout << "Lowest : " << getLowest() << endl;

        string classification;
        if(avg >= 75) classification = "Distinction";
        else if(avg >= 60) classification = "Merit";
        else if(avg >= 40) classification = "Pass";
        else classification = "Fail";

        cout << "Classification: " << classification << endl;
        cout << "================================================\n";
    }
};

int main() {
    Student s("Tshewang Dorji", 2230312);

    s.addMark(88);
    s.addMark(76);
    s.addMark(91);
    s.addMark(65);
    s.addMark(83);

    s.printReport();

    return 0;
}
