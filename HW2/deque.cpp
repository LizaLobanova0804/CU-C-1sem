#include <iostream>
#include <string>

class Deque {
 private:
  static const int kMaxCapacity = 100005;
  int data_[kMaxCapacity];
  int head_;
  int tail_;
  int count_;

 public:
  explicit Deque() : head_(0), tail_(0), count_(0) {
  }

  void PushFront(int val) {
    head_ = (head_ - 1 + kMaxCapacity) % kMaxCapacity;
    data_[head_] = val;
    count_++;
  }

  void PushBack(int val) {
    data_[tail_] = val;
    tail_ = (tail_ + 1) % kMaxCapacity;
    count_++;
  }

  int PopFront() {
    int val = data_[head_];
    head_ = (head_ + 1) % kMaxCapacity;
    count_--;
    return val;
  }

  int PopBack() {
    tail_ = (tail_ - 1 + kMaxCapacity) % kMaxCapacity;
    int val = data_[tail_];
    count_--;
    return val;
  }

  int Front() const {
    return data_[head_];
  }

  int Back() const {
    return data_[(tail_ - 1 + kMaxCapacity) % kMaxCapacity];
  }

  std::size_t Size() const {
    return static_cast<std::size_t>(count_);
  }

  bool Empty() const {
    return count_ == 0;
  }

  void Clear() {
    head_ = 0;
    tail_ = 0;
    count_ = 0;
  }
};

int main() {
  std::ios_base::sync_with_stdio(false);
  std::cin.tie(nullptr);

  Deque dq;
  std::string command;

  while (std::cin >> command) {
    if (command == "push_front") {
      int n = 0;
      std::cin >> n;
      dq.PushFront(n);
      std::cout << "ok\n";
    } else if (command == "push_back") {
      int n = 0;
      std::cin >> n;
      dq.PushBack(n);
      std::cout << "ok\n";
    } else if (command == "pop_front") {
      if (dq.Empty()) {
        std::cout << "error\n";
      } else {
        std::cout << dq.PopFront() << "\n";
      }
    } else if (command == "pop_back") {
      if (dq.Empty()) {
        std::cout << "error\n";
      } else {
        std::cout << dq.PopBack() << "\n";
      }
    } else if (command == "front") {
      if (dq.Empty()) {
        std::cout << "error\n";
      } else {
        std::cout << dq.Front() << "\n";
      }
    } else if (command == "back") {
      if (dq.Empty()) {
        std::cout << "error\n";
      } else {
        std::cout << dq.Back() << "\n";
      }
    } else if (command == "size") {
      std::cout << dq.Size() << "\n";
    } else if (command == "clear") {
      dq.Clear();
      std::cout << "ok\n";
    } else if (command == "exit") {
      std::cout << "bye\n";
      break;
    }
  }

  return 0;
}