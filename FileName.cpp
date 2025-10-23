#include <iostream>
#include <list>
#include <algorithm>

//angery priority queue.
// Higher integer value means higher priority.

//oh otherwish. why not UFCS arlive for C++? and me. why. 

//git push story not good for me. this time.

template <class T>
class PrayOLityQueue {
public:
	enum {
		Negatical = -100,
		Nega = -1,
		Zero = 0,
		Low = 1,
		Normal = 5,
		Medium = 8,
		High = 10,
		Critical = 100,
	};
	void push(const T& value, int priority = Normal) {
		Node<T> newNode{ value, priority };
		auto it = data.begin();
		data.insert(it, newNode);
		data.sort([](const Node<T>& a, const Node<T>& b) {
			return a.priority > b.priority;
		});
	}
	T pop() {
		if (data.empty()) {
			throw std::out_of_range("Priority Queue is empty");
		}
		Node<T> frontNode = data.front();
		data.pop_front();
		return frontNode.value;
	}
	bool empty() const {
		return data.empty();
	}
	size_t size() const {
		return data.size();
	}
	void clear() {
		data.clear();
	}
	T& peek() {
		if (data.empty()) {
			throw std::out_of_range("Priority Queue is empty");
		}
		return data.front().value;
	}
	const T& peek() const {
		if (data.empty()) {
			throw std::out_of_range("Priority Queue is empty");
		}
		return data.front().value;
	}
protected:
	template<class Y>
	struct Node {
		Y value;
		int priority;
	};
protected:
	std::list<Node<T>> data;
};

int main() {
	PrayOLityQueue<std::string> pq;
	pq.push("Low priority task", PrayOLityQueue<std::string>::Low);
	pq.push("High priority task", PrayOLityQueue<std::string>::High);
	pq.push("Normal priority task", PrayOLityQueue<std::string>::Normal);
	while (!pq.empty()) {
		std::cout << pq.pop() << std::endl;
	}
	return 0;
}