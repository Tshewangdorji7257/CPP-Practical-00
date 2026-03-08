#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int main() {
    vector<int> v2230312(6);

    cout << "Enter 6 values: ";
    for(int i = 0; i < 6; i++)
        cin >> v2230312[i];

    cout << "Original : ";
    for(int x : v2230312)
        cout << x << " ";
    cout << endl;

    sort(v2230312.begin(), v2230312.end());

    cout << "Sorted : ";
    for(int x : v2230312)
        cout << x << " ";
    cout << endl;

    int minVal = *min_element(v2230312.begin(), v2230312.end());
    int maxVal = *max_element(v2230312.begin(), v2230312.end());
    int sum = accumulate(v2230312.begin(), v2230312.end(), 0);
    float avg = sum / 6.0;

    cout << "Min : " << minVal << endl;
    cout << "Max : " << maxVal << endl;
    cout << "Sum : " << sum << endl;
    cout << "Average : " << avg << endl;

    v2230312.erase(remove_if(v2230312.begin(), v2230312.end(),
        [avg](int x){ return x < avg; }), v2230312.end());

    cout << "After removing below average:\n";
    for(int x : v2230312)
        cout << x << " ";
}
