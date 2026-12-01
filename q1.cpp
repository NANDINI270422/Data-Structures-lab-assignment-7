
#include <iostream>
using namespace std;

// 1. Selection Sort
void selectionSort(int a[], int n) {
    for(int i = 0; i < n-1; i++) {
        int min = i;
        for(int j = i+1; j < n; j++) {
            if(a[j] < a[min])
                min = j;
        }
        swap(a[i], a[min]);
    }
}

// 2. Insertion Sort
void insertionSort(int a[], int n) {
    for(int i = 1; i < n; i++) {
        int key = a[i], j = i-1;

        while(j >= 0 && a[j] > key) {
            a[j+1] = a[j];
            j--;
        }
        a[j+1] = key;
    }
}

// 3. Bubble Sort
void bubbleSort(int a[], int n) {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(a[j] > a[j+1])
                swap(a[j], a[j+1]);
        }
    }
}

// 4. Merge Sort
void merge(int a[], int l, int mid, int r) {
    int temp[100], i=l, j=mid+1, k=0;

    while(i <= mid && j <= r) {
        if(a[i] < a[j])
            temp[k++] = a[i++];
        else
            temp[k++] = a[j++];
    }

    while(i <= mid)
        temp[k++] = a[i++];

    while(j <= r)
        temp[k++] = a[j++];

    for(i=l, k=0; i<=r; i++, k++)
        a[i] = temp[k];
}

void mergeSort(int a[], int l, int r) {
    if(l < r) {
        int mid = (l+r)/2;
        mergeSort(a, l, mid);
        mergeSort(a, mid+1, r);
        merge(a, l, mid, r);
    }
}

// 5. Quick Sort
int partition(int a[], int low, int high) {
    int pivot = a[high], i = low-1;

    for(int j=low; j<high; j++) {
        if(a[j] < pivot) {
            i++;
            swap(a[i], a[j]);
        }
    }

    swap(a[i+1], a[high]);
    return i+1;
}

void quickSort(int a[], int low, int high) {
    if(low < high) {
        int p = partition(a, low, high);
        quickSort(a, low, p-1);
        quickSort(a, p+1, high);
    }
}

// 6. Improved Selection Sort
void improvedSelectionSort(int a[], int n) {
    int left = 0, right = n-1;

    while(left < right) {
        int min = left, max = left;

        for(int i=left; i<=right; i++) {
            if(a[i] < a[min])
                min = i;
            if(a[i] > a[max])
                max = i;
        }

        swap(a[left], a[min]);

        if(max == left)
            max = min;

        swap(a[right], a[max]);

        left++;
        right--;
    }
}

// Main Function
int main() {
    int a[100], n, ch;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i=0; i<n; i++)
        cin >> a[i];

    cout << "\n1. Selection Sort";
    cout << "\n2. Insertion Sort";
    cout << "\n3. Bubble Sort";
    cout << "\n4. Merge Sort";
    cout << "\n5. Quick Sort";
    cout << "\n6. Improved Selection Sort";

    cout << "\nEnter choice: ";
    cin >> ch;

    switch(ch) {
        case 1: selectionSort(a,n); break;
        case 2: insertionSort(a,n); break;
        case 3: bubbleSort(a,n); break;
        case 4: mergeSort(a,0,n-1); break;
        case 5: quickSort(a,0,n-1); break;
        case 6: improvedSelectionSort(a,n); break;
        default:
            cout << "Invalid choice";
            return 0;
    }

    cout << "Sorted array: ";
    for(int i=0; i<n; i++)
        cout << a[i] << " ";

    return 0;
}
