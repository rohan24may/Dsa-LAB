#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

class PriorityQueueHeap {
  vector<int> heap;
  bool maxHeap;

  bool hasHigherPriority(int first, int second) const {
    if (maxHeap) {
      return first > second;
    }
    return first < second;
  }

  void siftUp(int index) {
    while (index > 0) {
      int parent = (index - 1) / 2;
      if (!hasHigherPriority(heap[index], heap[parent]))
        break;
      swap(heap[index], heap[parent]);
      index = parent;
    }
  }

  void siftDown(int index) {
    int size = static_cast<int>(heap.size());
    while (true) {
      int highestPriority = index;
      int left = 2 * index + 1;
      int right = 2 * index + 2;

      if (left < size && hasHigherPriority(heap[left], heap[highestPriority])) {
        highestPriority = left;
      }
      if (right < size &&
          hasHigherPriority(heap[right], heap[highestPriority])) {
        highestPriority = right;
      }
      if (highestPriority == index)
        break;

      swap(heap[index], heap[highestPriority]);
      index = highestPriority;
    }
  }

public:
  explicit PriorityQueueHeap(bool useMaxHeap) : maxHeap(useMaxHeap) {}

  bool empty() const { return heap.empty(); }

  void insert(int value) {
    heap.push_back(value);
    siftUp(static_cast<int>(heap.size()) - 1);
  }

  bool peek(int &value) const {
    if (empty())
      return false;
    value = heap[0];
    return true;
  }

  bool removeTop(int &value) {
    if (empty())
      return false;
    value = heap[0];
    heap[0] = heap.back();
    heap.pop_back();
    if (!empty())
      siftDown(0);
    return true;
  }

  void display() const {
    if (empty()) {
      cout << "Priority queue is empty.\n";
      return;
    }
    cout << "Heap elements: ";
    for (int value : heap)
      cout << value << " ";
    cout << "\n";
  }
};

int main() {
  int queueType;
  cout << "Choose priority queue type (1 for max-heap, 2 for min-heap): ";
  if (!(cin >> queueType) || (queueType != 1 && queueType != 2)) {
    cerr << "Invalid priority queue type.\n";
    return 1;
  }

  PriorityQueueHeap priorityQueue(queueType == 1);
  while (true) {
    int operation;
    cout << "\n1. Insert\n2. Peek highest-priority element"
         << "\n3. Remove highest-priority element\n4. Display heap"
         << "\n0. Exit\nChoose an operation: ";
    if (!(cin >> operation)) {
      cerr << "Invalid operation input.\n";
      return 1;
    }
    if (operation == 0)
      break;

    int value;
    switch (operation) {
    case 1:
      cout << "Enter value: ";
      if (!(cin >> value)) {
        cerr << "Invalid value.\n";
        return 1;
      }
      priorityQueue.insert(value);
      cout << "Value inserted.\n";
      break;
    case 2:
      if (priorityQueue.peek(value))
        cout << "Highest-priority element: " << value << "\n";
      else
        cout << "Priority queue is empty.\n";
      break;
    case 3:
      if (priorityQueue.removeTop(value))
        cout << "Removed element: " << value << "\n";
      else
        cout << "Priority queue is empty.\n";
      break;
    case 4:
      priorityQueue.display();
      break;
    default:
      cout << "Unknown operation. Choose 0 through 4.\n";
    }
  }
  return 0;
}
