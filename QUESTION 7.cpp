#include <iostream>
using namespace std;

#define SIZE 5

int deque[SIZE];
int front = -1, rear = -1;

// Front insertion
void insertFront(int x)
{
    if ((front == 0 && rear == SIZE - 1) ||
        (front == rear + 1))
    {
        cout << "Deque is full\n";
    }
    else
    {
        if (front == -1)
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = SIZE - 1;
        }
        else
        {
            front--;
        }

        deque[front] = x;
    }
}

// Rear insertion
void insertRear(int x)
{
    if ((front == 0 && rear == SIZE - 1) ||
        (front == rear + 1))
    {
        cout << "Deque is full\n";
    }
    else
    {
        if (front == -1)
        {
            front = rear = 0;
        }
        else if (rear == SIZE - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }

        deque[rear] = x;
    }
}

// Front deletion
void deleteFront()
{
    if (front == -1)
    {
        cout << "Deque is empty\n";
    }
    else
    {
        cout << "Deleted: " << deque[front] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == SIZE - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }
}

// Rear deletion
void deleteRear()
{
    if (front == -1)
    {
        cout << "Deque is empty\n";
    }
    else
    {
        cout << "Deleted: " << deque[rear] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = SIZE - 1;
        }
        else
        {
            rear--;
        }
    }
}

// Display deque
void display()
{
    if (front == -1)
    {
        cout << "Deque is empty\n";
    }
    else
    {
        cout << "Deque elements: ";

        int i = front;

        while (true)
        {
            cout << deque[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % SIZE;
        }

        cout << endl;
    }
}

int main()
{
    insertRear(10);
    insertRear(20);
    insertFront(5);

    display();

    deleteFront();
    display();

    deleteRear();
    display();

    return 0;
}