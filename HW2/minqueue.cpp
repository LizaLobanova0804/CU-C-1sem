#include <iostream>
#include <queue>
#include <deque>

class MinQueue {
 private:
  std::queue<int> q_;
  std::deque<int> min_q_;

 public:
  void Enqueue(int n) {
    q_.push(n);
    while (!min_q_.empty() && min_q_.back() > n) {
      min_q_.pop_back();
    }
    min_q_.push_back(n);
  }

  int Dequeue() {
    int val = q_.front();
    q_.pop();
    if (q_.front() == val) {
      min_q_.pop_front();
    }
    return val;
  }

  int Front() const {
    return q_.front();
  }

  std::size_t Size() const {
    return q_.size();
  }

  void Clear() {
    q_ = std::queue<int>();
    min_q_.clear();
  }

  int Min() const {
    return q_.front();
  }
};

int main() {
  int n = 0;
  std::cin >> n;
  MinQueue mq;
  std::string s;
  while (n--) {
    std::cin >> s;
    if (s == "enqueue") {
      int val = 0;
      std::cin >> val;
      mq.Enqueue(val);
      std::cout << "ok\n";
    }
    if (s == "dequeue") {
      std::cout << mq.Dequeue() << '\n';
    }
    if (s == "front") {
      std::cout << mq.Front() << '\n';
    }
    if (s == "size") {
      std::cout << mq.Size() << '\n';
    }
    if (s == "clear") {
      mq.Clear();
      std::cout << "ok" << '\n';
    }
    if (s == "min") {
      std::cout << mq.Min() << '\n';
    }
  }
}
