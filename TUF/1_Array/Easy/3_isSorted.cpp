#include <iostream>
#include <vector>

using namespace std;
class IsSorted
{
public:
    // This is Brute Force Method:{ TC : O(n^2) & SC: O(1)}
    bool isSorted(vector<int> &abc)
    {
        bool flag = true;
        for (int i = abc.size() - 1; i >= 0; i--)
        {
            int key = abc[i];
            for (int j = i - 1; j >= 0; j--)
            {
                if (abc[j] > key)
                {
                    flag = false;
                    break;
                }
            }
            if (flag == false)
                break;
        }
        return flag;
    }
    // This is better method:
    bool isSorted_2(vector<int> &nums)
    {
        for (int i = 1; i < nums.size(); i++)
        {
            if (nums[i] < nums[i - 1])
                return false;
        }
        return true;
    }
};

int main()
{
    vector<int> abc;
    cout << "Enter the size of the vector: " << endl;
    int size;
    cin >> size;
    for (int i = 0; i < size; i++)
    {
        int element;
        cout << "Enter the element: " << endl;
        cin >> element;
        abc.push_back(element);
    }
    IsSorted cp;
    bool issorted = cp.isSorted_2(abc);
    cout << "Is the array sorted? --> " << boolalpha << issorted << endl;
    return 0;
}
