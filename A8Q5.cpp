
#include <iostream>
using namespace std;

// Max heapify for increasing order
void maxHeapify(int a[], int n, int i)
{
    int largest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] > a[largest])
        largest = left;

    if (right < n && a[right] > a[largest])
        largest = right;

    if (largest != i)
    {
        swap(a[i], a[largest]);

        maxHeapify(a, n, largest);
    }
}

// Min heapify for decreasing order
void minHeapify(int a[], int n, int i)
{
    int smallest = i;

    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && a[left] < a[smallest])
        smallest = left;

    if (right < n && a[right] < a[smallest])
        smallest = right;

    if (smallest != i)
    {
        swap(a[i], a[smallest]);

        minHeapify(a, n, smallest);
    }
}

// Increasing order
void heapSortIncreasing(int a[], int n)
{
    // Build max heap
    for (int i = n / 2 - 1; i >= 0; i--)
        maxHeapify(a, n, i);

    // Extract maximum
    for (int i = n - 1; i > 0; i--)
    {
        swap(a[0], a[i]);

        maxHeapify(a, i, 0);
    }
}

// Decreasing order
void heapSortDecreasing(int a[], int n)
{
    // Build min heap
    for (int i = n / 2 - 1; i >= 0; i--)
        minHeapify(a, n, i);

    // Extract minimum
    for (int i = n - 1; i > 0; i--)
    {
        swap(a[0], a[i]);

        minHeapify(a, i, 0);
    }
}

int main()
{
    int a[100], b[100], n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
        b[i] = a[i];
    }

    heapSortIncreasing(a, n);

    cout << "Increasing order: ";

    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    heapSortDecreasing(b, n);

    cout << "\nDecreasing order: ";

    for (int i = 0; i < n; i++)
        cout << b[i] << " ";

    return 0;
}
