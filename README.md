# 🚀 DSA Journey

My daily **Data Structures & Algorithms** practice in **C++** — built from scratch, one concept at a time, to strengthen fundamentals and prepare for coding interviews.

![Language](https://img.shields.io/badge/Language-C++-00599C?logo=c%2B%2B&logoColor=white)
![Focus](https://img.shields.io/badge/Focus-DSA-success)
![Commits](https://img.shields.io/badge/Commits-60+-blue)
![Status](https://img.shields.io/badge/Status-Actively%20Learning-orange)

---

## 📌 Current Focus

**Trees** — Binary Tree, Binary Search Tree (BST), insertion and all traversals — after completing Linked Lists, Stack, Queue, Deque and Priority Queue.

---

## 🧠 About This Repository

I implement every data structure myself (no shortcuts first), dry-run it on paper, test edge cases, and only then compare with the STL version. The goal is to **understand the logic**, not memorize code.

**Approach for every problem:**

```
Understand → Identify → Build Logic → Code → Dry Run → Test Edge Cases → Debug → Analyze Complexity → Improve
```

---

## 🗂️ Repository Contents

### 🔗 Linked List
| Topic | File |
|---|---|
| Singly linked list | [single linked list.cpp](./single%20linked%20list.cpp), [operations on single linked list](./operations%20on%20single%20linked%20list) |
| Practice / questions | [single linked list practice.cpp](./single%20linked%20list%20practice.cpp), [single linked lis questiont.cpp](./single%20linked%20lis%20questiont.cpp) |
| Doubly linked list | [doublylinkedlist.cpp](./doublylinkedlist.cpp), [operations on double linked list](./operations%20on%20double%20linked%20list) |
| Insertion & deletion | [Insertion and deletion.cpp](./Insertion%20and%20deletion.cpp) |
| Dynamic allocation | [linked list dynamically](./linked%20list%20dynamically), [Linkedlist1.cpp](./Linkedlist1.cpp) |
| Double pointers | [LinkedList_DoublePointer.cpp](./LinkedList_DoublePointer.cpp) |
| Reverse a list | [reverse linked list.cpp](./reverse%20linked%20list.cpp) |
| Remove duplicates | [remove duplicate.cpp](./remove%20duplicate.cpp) |
| Change order | [changeOrderlinkedlist.cpp](./changeOrderlinkedlist.cpp) |
| Merge sorted lists | [mergesorted.cpp](./mergesorted.cpp), [linkedlist-leetcode-merge-list](./linkedlist-leetcode-merge-list) |
| Add two numbers | [Add two Numbers](./Add%20two%20Numbers) |
| Palindrome check (LeetCode) | [Leetcode_problem_palindromcheck_linkedlist](./Leetcode_problem_palindromcheck_linkedlist) |

### 🥞 Stack
| Topic | File |
|---|---|
| Using array | [stack with array](./stack%20with%20array) |
| Using linked list | [Stack using LL.cpp](./Stack%20using%20LL.cpp), [Stack_Practice_linked_list](./Stack_Practice_linked_list) |
| Basics | [Stack.basic.cpp](./Stack.basic.cpp) |
| Using STL | [stl stack](./stl%20stack), [stack using stl list](./stack%20using%20stl%20list) |
| Using two queues | [stack using two queue](./stack%20using%20two%20queue) |
| Infix → Postfix | [Infix form to Postfix form](./Infix%20form%20to%20Postfix%20form) |

### 🚶 Queue & Deque
| Topic | File |
|---|---|
| Using array | [Queue using array.cpp](./Queue%20using%20array.cpp), [queue operations through Arrays](./queue%20operations%20through%20Arrays) |
| Using linked list | [Queue using Linked list.cpp](./Queue%20using%20Linked%20list.cpp) |
| Queue operations | [queue operations](./queue%20operations) |
| Deque | [deque](./deque) |

### ⭐ Priority Queue
- [Priority_queue_using_array.cpp](./Priority_queue_using_array.cpp)
- [Priority_queue_using_Linked_List.cpp](./Priority_queue_using_Linked_List.cpp)

### 🌳 Trees
- [binary tree](./binary%20tree)
- [Binary search tree](./Binary%20search%20tree)
- [trees insertion and preorder travesal](./trees%20insertion%20and%20preorder%20travesal)
- [all tree traversal](./all%20tree%20traversal)

### 🔍 Searching & 🔄 Sorting
- Searching: [binary search.cpp](./binary%20search.cpp)
- Sorting: [bubble sort.cpp](./bubble%20sort.cpp), [insertion sort.cpp](./insertion%20sort.cpp), [selection sort.cpp](./selection%20sort.cpp)

### 🧩 Logic Building & Complexity
- [basicLogic practice.cpp](./basicLogic%20practice.cpp), [practice11.cpp](./practice11.cpp), [ch array.cpp](./ch%20array.cpp), [two sum.cpp](./two%20sum.cpp)
- [Time_complexity day2](./Time_complexity%20day2)

---

## 📈 Learning Roadmap

```
C++ Fundamentals ✅
      ↓
Arrays ✅ → Searching ✅ → Sorting ✅
      ↓
Pointers & Double Pointers ✅
      ↓
Linked Lists (Single, Doubly) ✅
      ↓
Stack (Array, LL, STL, Two Queues) ✅ → Infix to Postfix ✅
      ↓
Queue (Array, LL) ✅ → Deque ✅
      ↓
Priority Queue (Array, LL) ✅
      ↓
Trees (Binary Tree, BST, Traversals) 🚀
      ↓
Heaps, Graphs, Recursion & Backtracking, Dynamic Programming 🔜
```

---

## 🧠 Key Patterns

**Linked list traversal**
```cpp
Node* temp = head;
while (temp != nullptr) {
    // use temp->data
    temp = temp->next;
}
```

**Insert after a node**
```cpp
newnode->next = temp->next;
temp->next = newnode;
```

**Reverse a linked list (three pointers)**
```cpp
Node *prev = nullptr, *curr = head, *next = nullptr;
while (curr != nullptr) {
    next = curr->next;
    curr->next = prev;
    prev = curr;
    curr = next;
}
head = prev;
```

**Tree traversal (recursive)**
```cpp
void inorder(Node* root) {
    if (root == nullptr) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
```

---

## 📊 Complexity Cheat Sheet

| Structure | Operation | Time |
|---|---|---|
| Stack (LL) | push / pop / peek / isEmpty | O(1) |
| Stack (LL) | display / count / max / search / reverse | O(n) |
| Queue (LL) | enqueue / dequeue | O(1) |
| Priority Queue (sorted LL) | insert | O(n) |
| Priority Queue (sorted LL) | delete highest / peek | O(1) |
| BST | search / insert (average) | O(log n) |
| BST | search / insert (worst, skewed) | O(n) |
| Binary Search | search | O(log n) |
| Bubble / Insertion / Selection Sort | sort | O(n²) |
| Merge Sort | sort | O(n log n) |

**Queue vs Priority Queue**

| Feature | Queue | Priority Queue |
|---|---|---|
| Rule | FIFO | Highest priority first |
| Order | Insertion order | Priority order |
| Real-life example | Waiting line | Emergency service |

---

## 🛠️ Tech Stack

- **Language:** C++
- **Editor:** VS Code
- **Version Control:** Git & GitHub

---

## 👨‍💻 About Me

**Krishna Sharma** — B.Tech CSE (AI/ML) student.

I'm building strong fundamentals in Data Structures, Algorithms, Problem Solving and C++, with the goal of Competitive Programming and Coding Interviews.

---

## ⭐ Motto

> Understand the logic. Practice the pattern. Dry run the code. Solve the problem.

**Learn → Practice → Fail → Debug → Understand → Improve → Repeat** 🔁
