#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

// Додавання елемента в кінець списку
void append(Node*& head, int value) {
    Node* newNode = new Node{ value, nullptr };

    if (head == nullptr) {
        head = newNode;
        return;
    }

    Node* current = head;
    while (current->next != nullptr) {
        current = current->next;
    }
    current->next = newNode;
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

// Підрахунок кількості елементів з від’ємним значенням
int countNegative(Node* head) {
    int count = 0;
    Node* current = head;

    while (current != nullptr) {
        if (current->data < 0)
            count++;
        current = current->next;
    }
    return count;
}

int main() {
    Node* list = nullptr;
    int n, value;

    cout << "Enter number of elements: ";
    cin >> n;

    cout << "Enter list elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        append(list, value);
    }

    cout << "List: ";
    printList(list);

    int result = countNegative(list);
    cout << "Number of negative elements: " << result << endl;

    return 0;
}
