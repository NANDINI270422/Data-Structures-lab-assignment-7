
#include <iostream>
using namespace std;

int main() {
    int a[100], n;

    cout << "Enter size: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++)
        cin >> a[i];

    int left = 0, right = n-1;

    while(left < right) {
        int min = left, max = left;

        for(int i = left; i <= right; i++) {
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

    cout << "Sorted array: ";
    for(int i = 0; i < n; i++)
        cout << a[i] << " ";

    return 0;
}
