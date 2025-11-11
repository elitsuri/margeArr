#include <iostream>
#include <vector>
using namespace std;

// פונקציה שממזגת שני מערכים ממוינים
vector<int> mergeSortedArrays(const vector<int>& a, const vector<int>& b)
{
    vector<int> result;
    result.reserve(a.size() + b.size()); // שמירה מראש על מקום בזיכרון

    size_t i = 0, j = 0;

    // כל עוד לא הגענו לסוף של אחד המערכים
    while (i < a.size() && j < b.size())
    {
        if (a[i] < b[j]) 
        {
            result.push_back(a[i]);
            i++;
        }
        else 
        {
            result.push_back(b[j]);
            j++;
        }
    }

    // הוספת השאריות אם נשארו איברים באחד המערכים
    while (i < a.size()) 
    {
        result.push_back(a[i]);
        i++;
    }
    while (j < b.size()) 
    {
        result.push_back(b[j]);
        j++;
    }

    return result;
}

int main() {
    vector<int> arr1 = { 1, 3, 5, 7 };
    vector<int> arr2 = { 2, 4, 6, 8 };

    vector<int> merged = mergeSortedArrays(arr1, arr2);

    cout << "מיזוג המערכים: ";
    for (int num : merged)
        cout << num << " ";

    cout << endl;
    return 0;
}
