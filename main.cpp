#include <iostream>
using namespace std;

//Prob_6

// int main() {
//     const int SIZE = 26;
//     int freq[SIZE] = {0};
//     char ch;
//
//     cout << "Enter characters ";
//
//     while (true) {
//         cin >> ch;
//         if (ch == '0')
//             break;
//
//         if (ch >= 'a' && ch <= 'z') {
//             freq[ch - 'a']++;
//         }
//     }
//
//     cout << "\nLetter frequencies:\n";
//     for (int i = 0; i < SIZE; i++) {
//         if (freq[i] > 0)
//             cout << char('a' + i) << ": " << freq[i] << endl;
//     }
//
//     return 0;
// }

//Prob_7

// int main() {
//     int n;
//     cout << "Enter number of elements: ";
//     cin >> n;
//
//     int arr[n];
//     cout << "Enter " << n << " integers: ";
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//
//     for (int i = 0; i < n - 1; i++) {
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//             }
//         }
//     }
//
//     cout << "Sorted array: ";
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     cout << endl;
//
//     return 0;
// }

//Problem_8

  // int main() {
  //     int n;
  //     cin >> n;
  //     int arr[n];
  //     for (int i = 0; i < n; i++) cin >> arr[i];
  //
  //     bool sorted = true;
  //     for (int i = 1; i < n; i++) {
  //         if (arr[i] < arr[i - 1]) {
  //             sorted = false;
  //             break;
  //         }
  //     }
  //
  //     cout << (sorted ? "YES" : "NO");
  //     return 0;
  // }

//Problem_9


// void reverseArray(int arr[], int start, int end) {
//     while (start < end) {
//         int temp = arr[start];
//         arr[start] = arr[end];
//         arr[end] = temp;
//         start++;
//         end--;
//     }
// }
//
// int main() {
//     int n;
//     cin >> n;
//
//     int arr[1000]; // fixed size (safe)
//     for (int i = 0; i < n; i++)
//         cin >> arr[i];
//
//     reverseArray(arr, 0, n - 1);
//
//     for (int i = 0; i < n; i++)
//         cout << arr[i] << " ";
//
//     return 0;
// }
//

//Problem_10
// int main() {
//      int n;
//      cin >> n;
//
//      int arr[1000];
//      for (int i = 0; i < n; i++) {
//          cin >> arr[i];
//      }
//
//      bool isSorted = true;
//      for (int i = 1; i < n; i++) {
//          if (arr[i] < arr[i - 1]) {
//              isSorted = false;
//              break;
//          }
//      }
//
//      if (isSorted)
//          cout << "YES";
//      else
//          cout << "NO";
//
//      return 0;
//  }