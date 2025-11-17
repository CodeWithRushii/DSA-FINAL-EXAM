#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node(int data)
    {
        this->data = data;
        this->next = nullptr;
    }
};

class LinkedList
{
public:
    Node *head;
    int size;

    LinkedList()
    {
        head = nullptr;
        size = 0;
    }

    void Add(int data)
    {
        Node *newNode = new Node(data);
        newNode->next = this->head;
        this->head = newNode;
        size++;
    }

    void update(int data, int position)
    {
        if (head == nullptr || size == 0)
        {
            cout << "List is empty...";
            return;
        }
        if (position < 0 || position >= size)
        {
            cout << "Position invalid...";
            return;
        }
        Node *ptr = this->head;
        for (int i = 0; i < position; i++)
        {
            ptr = ptr->next;
        }
        ptr->data = data;
        ptr = nullptr;
    }

    
    void Delete(int position)
    {
        if (head == nullptr || size == 0)
        {
            cout << endl
                 << "List is empty..." << endl;
            return;
        }
        if (position < 0 || position >= size)
        {
            cout << "Position invalid..." << endl;
            return;
        }

        Node *previous = this->head;

        Node *current = this->head;

        for (int i = 0; i < position; i++)
            current = current->next;

        for (int i = 0; i < position - 1; i++)
            previous = previous->next;

        previous->next = current->next;

        delete current;
        current = nullptr;

        previous = nullptr;
        delete previous;
        cout << "Node Deleted..." << endl;
        size--;
    }

    void fetch()
    {
        Node *ptr = head;
        while (ptr != nullptr)
        {
            cout << ptr->data << " ";
            ptr = ptr->next;
        }
        cout << endl;
    }
};
