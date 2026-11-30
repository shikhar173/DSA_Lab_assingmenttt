#include <iostream>
using namespace std;

int main()
{
    int a[100], n, minIndex, maxIndex, temp;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++)
        cin >> a[i];

    int left = 0;
    int right = n - 1;

    while (left < right)
    {
        minIndex = left;
        maxIndex = left;

        // Find minimum and maximum
        for (int i = left; i <= right; i++)
        {
            if (a[i] < a[minIndex])
                minIndex = i;

            if (a[i] > a[maxIndex])
                maxIndex = i;
        }

        // Place minimum at beginning
        temp = a[left];
        a[left] = a[minIndex];
        a[minIndex] = temp;

        // Update maximum position if it was at left
        if (maxIndex == left)
            maxIndex = minIndex;

        // Place maximum at end
        temp = a[right];
        a[right] = a[maxIndex];
        a[maxIndex] = temp;

        left++;
        right--;
    }

    cout << "Sorted array: ";

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
