// p1
// #include <iostream>
// using namespace std;
// int countValue(const int a[],int n, int x);
// int main() {
//     int n ;
//     cin >> n;
//     int a[100];
//     for(int i=0;i<n;i++) {
//         cin >> a[i];
//
//     }
//     int x;
//     cin >> x;
//     cout<<countValue(a,n,x)<<endl;
//     return 0;
// }
// int countValue(const int a[],int n, int x) {
//     int count=0;
//     for(int i=0;i<n;i++) {
//         if(a[i]==x) {
//             count++;
//         }
//     }
//     return count;
// }
// p2
// #include <iostream>
// using namespace std;
// int largestAltitude(const int gain[], int n);
//
// int main() {
//     int n;
//     cin >> n;
//     int gain[100];
//     for (int i = 0; i < n; i++) {
//         cin >> gain[i];
//     }
//     cout << largestAltitude(gain, n );
//     return 0;
//
// }
// int largestAltitude(const int gain[], int n) {
//     int highest=0;
//     int largest=0;
//     for (int i = 0; i < n; i++) {
//         largest+=gain[i];
//         if ( largest > highest ) {
//             highest = largest;
//         }
//
//
//     }
//     return highest ;
// }
// p3
// #include <iostream>
// using namespace std;
// void shuffle(const int nums[], int n, int result[]);
// int main() {
//     int n;
//     cin >> n;
//     int nums[1000], result[1000];
//     for (int i = 0; i < 2 * n; i++) {
//         cin >> nums[i];
//     }
//     shuffle(nums, n, result);
//     for (int i = 0; i < 2 * n; i++) {
//         cout << result[i] << (i + 1 < 2 * n ? " " : "");
//     }
//     cout << endl;
//     return 0;
// }
// void shuffle(const int nums[], int n, int result[]) {
//     for (int i = 0; i < n; i++) {
//         result[2 * i] = nums[i];
//         result[2 * i + 1] = nums[n + i];
//     }
// }
// p4
// #include <iostream>
// #include <cstring>
// using namespace std;
//
// const int maxn = 100000;
// char s[maxn];
//
// void reverseString(char s[], int n);
//
// int main() {
//     cin >> s;
//     int n = strlen(s);
//     reverseString(s, n);
//     cout << s << endl;
//     return 0;
// }
//
// void reverseString(char s[], int n) {
//     int left = 0, right = n - 1;
//     while (left < right) {
//         char change = s[left];
//         s[left] = s[right];
//         s[right] = change;
//         left++;
//         right--;
//     }
// }
// p5
// #include <iostream>
// using namespace std;
//
// const int maxn = 10000;
// int nums[maxn];
//
// int search(const int nums[], int n, int target);
//
// int main() {
//     int n;
//     cin >> n;
//     for (int i = 0; i < n; i++) {
//         cin >> nums[i];
//     }
//     int target;
//     cin >> target;
//     cout << search(nums, n, target) << endl;
//     return 0;
// }
//
// int search(const int nums[], int n, int target) {
//     int low = 0, high = n - 1;
//     while (low <= high) {
//         int mid = low + (high - low) / 2;
//         if (nums[mid] == target) {
//             return mid;
//         } else if (nums[mid] < target) {
//             low = mid + 1;
//         } else {
//             high = mid - 1;
//         }
//     }
//     return -1;
// }
// p6
// #include <iostream>
// using namespace std;
// void duplicateZeros(int arr[], int n) {
//     for (int i = 0; i < n; i++) {
//         if (arr[i] == 0 && i < n - 1) {
//             for (int j = n - 1; j > i; j--) {
//                 arr[j] = arr[j - 1];
//             }
//             arr[i + 1] = 0;
//             i++;
//         }
//     }
// }
// int main() {
//     int n;
//     cin >> n;
//     int arr[10000];
//     for (int i = 0; i < n; i++) {
//         cin >> arr[i];
//     }
//     duplicateZeros(arr, n);
//     for (int i = 0; i < n; i++) {
//         cout << arr[i] << " ";
//     }
//     return 0;
// }

