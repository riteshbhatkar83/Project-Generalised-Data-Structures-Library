#include<iostream>
#include<cstdlib>

using namespace std;

/////////////////////////////////////////////////////////////////////////////
//
//  Structure Name : Snode
//  Description    : Represents a single Snode of Generic Queue
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
struct Snode
{
    T data;
    struct Snode<T> * next;
};


/////////////////////////////////////////////////////////////////////////////
//
//  Class Name  : Queue
//  Description : Generic implementation of Queue using
//                Singly Linear Linked List
//  Principle   : FIFO (First In First Out)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
class Queue
{
    private:
        struct Snode<T> * first;
        int iCount;
    
    public:
        Queue();
        void enqueue(T iNo);
        T dequeue();
        void Display();
        int Count();
};


/////////////////////////////////////////////////////////////////////////////
//
//  Constructor : Queue::Queue
//  Description : Initializes an empty Queue
//  Input       : None
//  Output      : None
//  Complexity  : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
Queue<T>::Queue()
{
    this->first= NULL;
    this->iCount = 0;
}


/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::enqueue
//  Description   : Inserts a new element at the rear of Queue
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void Queue<T>::enqueue(T iNo)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;
    newn->data = iNo;
    newn->next = NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        struct Snode<T> * temp = NULL;

        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
    }

    this->iCount++;
    
}


/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::dequeue
//  Description   : Removes and returns the front element of Queue
//  Input         : None
//  Output        : T (Removed element)
//  Note          : Returns T() if Queue is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
T Queue<T>::dequeue()
{
    if(this->first == NULL)
    {
        return T();
    }
    T Ret  = T();
    Ret = (this->first)->data;

    if((this->first)->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        struct Snode<T> * temp = NULL;

        temp = this->first;

        this->first = (this->first)->next;

        delete temp;
    }
    this->iCount--;

    return Ret;
}


/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::Display
//  Description   : Displays all elements of Queue from front to rear
//  Input         : None
//  Output        : None (Displays elements on console)
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void Queue<T>::Display()
{
    struct Snode<T> * temp = NULL;

    temp = this->first;

    if(temp == NULL)
    {
        cout<<"Queue is empty\n";
        return;
    }

    cout<<"\n";
    
    cout<<" EXIT (FRONT) <--- ";

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |";

        if(temp->next != NULL)
        {
            cout<<" <- ";
        }

        temp = temp->next;
    }
    
    cout<<" <---ENTRY (REAR)\n\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Queue::Count
//  Description   : Returns the total number of elements in Queue
//  Input         : None
//  Output        : Integer (Number of elements)
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
int Queue<T>::Count()
{
    return this->iCount;
}


/////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//  Description : Tests all operations of Generic Queue
//
/////////////////////////////////////////////////////////////////////////////
int main()
{
    Queue<int> qobj;
    int Ret = 0;

    // Step 1: Insert elements into Queue
    qobj.enqueue(11);
    qobj.enqueue(21);
    qobj.enqueue(51);
    qobj.enqueue(101);

    // Step 2: Display all elements
    cout<<"Elements of Queue:\n";
    qobj.Display();

    // Step 3: Count total elements
    cout<<"Number of elements: "<<qobj.Count()<<"\n";

    // Step 4: Remove first element
    Ret = qobj.dequeue();
    cout<<"Removed element: "<<Ret<<"\n";
    qobj.Display();

    // Step 5: Remove next element
    Ret = qobj.dequeue();
    cout<<"Removed element: "<<Ret<<"\n";
    qobj.Display();

    // Step 6: Insert another element
    qobj.enqueue(111);
    qobj.Display();

    // Step 7: Count remaining elements
    cout<<"Number of elements: "<<qobj.Count()<<"\n";

    // Step 8: Remove all remaining elements
    qobj.dequeue();
    qobj.dequeue();
    qobj.dequeue();

    // Step 9: Check empty Queue
    qobj.Display();
    cout<<"Number of elements: "<<qobj.Count()<<"\n";

    // Step 10: Check Queue underflow
    Ret = qobj.dequeue();
    cout<<"Dequeue from empty Queue: "<<Ret<<"\n";

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////
//
//  End of Generic Queue Implementation
//
/////////////////////////////////////////////////////////////////////////////