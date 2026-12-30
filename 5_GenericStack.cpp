#include<iostream>
#include<cstdlib>
using namespace std;


/////////////////////////////////////////////////////////////////////////////
//
//  Structure Name : Snode
//  Description    : Represents a single Snode of Generic Stack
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
//  Class Name  : Stack
//  Description : Generic implementation of Stack using
//                Singly Linear Linked List
//  Principle   : LIFO (Last In First Out)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
class Stack
{
    private:
        struct Snode<T> * first;
        int iCount;

    public:
        Stack();
        void push(T iNo);
        T pop();
        void Display();
        int Count();
};

/////////////////////////////////////////////////////////////////////////////
//
//  Constructor : Stack::Stack
//  Description : Initializes an empty Stack
//  Input       : None
//  Output      : None
//  Complexity  : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
Stack<T>::Stack()
{
    this->first = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack::push
//  Description   : Inserts a new element at the top of Stack
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void Stack<T>::push(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new struct Snode<T>;
    newn->data = iNo;
    newn->next = NULL;

    newn->next = this->first;
    this->first = newn;

    this->iCount++;

}


/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack::pop
//  Description   : Removes and returns the top element of Stack
//  Input         : None
//  Output        : T (Removed element)
//  Note          : Returns T() if Stack is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
T Stack<T>::pop()
{
    if(this->first == NULL)
    {
        return T();
    }
    T Ret = T();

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
//  Function Name : Stack::Display
//  Description   : Displays all elements of Stack from top to bottom
//  Input         : None
//  Output        : None (Displays elements on console)
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void Stack<T>::Display()
{
    struct Snode<T> * temp = NULL;

    cout<<" ENTRY / EXIT\n";
    cout<<"   |\n";
    cout<<"   V\n";

    temp = this->first;

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" |\n";
        temp = temp->next;
    }

    cout<<"|____|\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : Stack::Count
//  Description   : Returns the total number of elements in Stack
//  Input         : None
//  Output        : Integer (Number of elements)
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
int Stack<T>::Count()
{
    return this->iCount;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//  Description : Tests all operations of Generic Stack
//
/////////////////////////////////////////////////////////////////////////////
int main()
{
    Stack<int> sobj;
    int Ret = 0;

    // Step 1: Insert elements into Stack
    sobj.push(11);
    sobj.push(21);
    sobj.push(51);
    sobj.push(101);

    // Step 2: Display all elements
    cout<<"Elements of Stack:\n";
    sobj.Display();

    // Step 3: Count total elements
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 4: Remove top element
    Ret = sobj.pop();
    cout<<"Popped element: "<<Ret<<"\n";
    sobj.Display();

    // Step 5: Remove next top element
    Ret = sobj.pop();
    cout<<"Popped element: "<<Ret<<"\n";
    sobj.Display();

    // Step 6: Insert another element
    sobj.push(111);
    sobj.Display();

    // Step 7: Count remaining elements
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 8: Remove all remaining elements
    sobj.pop();
    sobj.pop();
    sobj.pop();

    // Step 9: Check empty Stack
    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 10: Check Stack underflow
    Ret = sobj.pop();
    cout<<"Pop from empty Stack: "<<Ret<<"\n";

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////
//
//  End of Generic Stack Implementation
//
/////////////////////////////////////////////////////////////////////////////