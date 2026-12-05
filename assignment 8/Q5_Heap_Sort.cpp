#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

void heapify(vector<int> &values, int heapSize, int root, bool maxHeap) {
  int highestPriority = root;
  int left = 2 * root + 1;
  int right = 2 * root + 2;

  if (left < heapSize && (maxHeap ? values[left] > values[highestPriority]
                                  : values[left] < values[highestPriority])) {
    highestPriority = left;
  }
  if (right < heapSize && (maxHeap ? values[right] > values[highestPriority]
                                   : values[right] < values[highestPriority])) {
    highestPriority = right;
  }

  if (highestPriority != root) {
    swap(values[root], values[highestPriority]);
    heapify(values, heapSize, highestPriority, maxHeap);
  }
}

void heapSort(vector<int> &values, bool increasing) {
  const int size = static_cast<int>(values.size());
  const bool maxHeap = increasing;

  for (int i = size / 2 - 1; i >= 0; --i) {
    heapify(values, size, i, maxHeap);
  }
  for (int end = size - 1; end > 0; --end) {
    swap(values[0], values[end]);
    heapify(values, end, 0, maxHeap);
  }
}

int main() {
  int n;
  cout << "Enter the number of elements: ";
  if (!(cin >> n) || n < 0) {
    cerr << "Invalid number of elements.\n";
    return 1;
  }

  vector<int> values(n);
  cout << "Enter " << n << " integers: ";
  for (int &value : values) {
    if (!(cin >> value)) {
      cerr << "Invalid array input.\n";
      return 1;
    }
  }

  int order;
  cout << "Choose order (1 for increasing, 2 for decreasing): ";
  if (!(cin >> order) || (order != 1 && order != 2)) {
    cerr << "Invalid sort order.\n";
    return 1;
  }

  heapSort(values, order == 1);
  cout << "Sorted array: ";
  for (int value : values)
    cout << value << " ";
  cout << "\n";
  return 0;
}
