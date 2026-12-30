#include<iostream>
#include<cstdlib>
using namespace std;

/////////////////////////////////////////////////////////////////////////////
//
//  Structure Name : Dnode
//  Description    : Represents a single node of Generic Doubly Circular
//                   Linked List
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
struct Dnode
{
    T data;
    struct Dnode<T> * next;
    struct Dnode<T> * prev;
};



/////////////////////////////////////////////////////////////////////////////
//
//  Class Name  : DoublyCLL
//  Description : Generic implementation of Doubly Circular Linked List
//                supporting insertion, deletion, display and count
//  Property    : Last node points to first node and first node
//                points back to last node
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
class DoublyCLL
{
    private:
        struct Dnode<T> * first;
        struct Dnode<T> * last;
        int iCount;

    public:
        DoublyCLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo,int iPos);
        void DeleteAtPos(int iPos);
};

/////////////////////////////////////////////////////////////////////////////
//
//  Constructor : DoublyCLL::DoublyCLL
//  Description : Initializes an empty Doubly Circular Linked List
//  Input       : None
//  Output      : None
//  Complexity  : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
DoublyCLL<T>::DoublyCLL()
{
    this->first = NULL;
    this->last  = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::InsertFirst
//  Description   : Inserts a new node at the beginning of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;
    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last  = newn;
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;

        this->first = newn;
    }

    this->last->next = this->first;
    this->first->prev = this->last;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::InsertLast
//  Description   : Inserts a new node at the end of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;
    newn = new struct Dnode<T>;

    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last  = newn;
    }
    else
    {
        this->last->next = newn;
        newn->prev = this->last;

        this->last = newn;
    }

    this->last->next = this->first;
    this->first->prev = this->last;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::DeleteFirst
//  Description   : Deletes the first node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::DeleteFirst()
{
    if(this->first == NULL && this->last == NULL)
    {
        return;
    }

    if(this->first == this->last)
    {
        delete this->first;

        this->first = NULL;
        this->last  = NULL;
    }
    else
    {
        this->first = this->first->next;

        delete this->last->next;

        this->last->next = this->first;
        this->first->prev = this->last;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::DeleteLast
//  Description   : Deletes the last node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::DeleteLast()
{
    if(this->first == NULL && this->last == NULL)
    {
        return;
    }

    if(this->first == this->last)
    {
        delete this->first;

        this->first = NULL;
        this->last  = NULL;
    }
    else
    {
        this->last = this->last->prev;

        delete this->first->prev;

        this->last->next = this->first;
        this->first->prev = this->last;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::Display
//  Description   : Displays all elements of Doubly Circular Linked List
//                  from first node to last node
//  Input         : None
//  Output        : None (Displays elements on console)
//  Note          : Traversal stops when the first node is reached again
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::Display()
{
    if(this->first == NULL && this->last == NULL)
    {
        return;
    }

    struct Dnode<T> * temp = NULL;

    temp = this->first;

    cout<<"tail <=> ";

    do
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;

    }while(temp != this->first);

    cout<<"head\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::Count
//  Description   : Returns the total number of nodes in Linked List
//  Input         : None
//  Output        : Integer (Number of nodes)
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
int DoublyCLL<T>::Count()
{
    return this->iCount;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::InsertAtPos
//  Description   : Inserts a new node at the specified position
//  Input         : T (Element to be inserted)
//                  int (Position of insertion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount + 1
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::InsertAtPos(T iNo,int iPos)
{
    int i = 0;

    if(iPos < 1 || iPos > this->iCount + 1)
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == this->iCount + 1)
    {
        InsertLast(iNo);
    }
    else
    {
        struct Dnode<T> * newn = NULL;
        struct Dnode<T> * temp = NULL;

        newn = new struct Dnode<T>;

        newn->data = iNo;
        newn->next = NULL;
        newn->prev = NULL;

        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next->prev = newn;

        newn->prev = temp;
        temp->next = newn;

        this->iCount++;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyCLL::DeleteAtPos
//  Description   : Deletes a node from the specified position
//  Input         : int (Position of deletion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void DoublyCLL<T>::DeleteAtPos(int iPos)
{
    int i = 0;

    if(iPos < 1 || iPos > this->iCount)
    {
        cout<<"Invalid Position\n";
        return;
    }

    if(iPos == 1)
    {
        DeleteFirst();
    }
    else if(iPos == this->iCount)
    {
        DeleteLast();
    }
    else
    {
        struct Dnode<T> * temp = NULL;
        struct Dnode<T> * target = NULL;

        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev = temp;

        delete target;

        this->iCount--;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//  Description : Tests all operations of Generic Doubly Circular Linked List
//
/////////////////////////////////////////////////////////////////////////////

int main()
{
    DoublyCLL<int> dobj;

    // Step 1: Insert elements at first position
    cout<<"\nAfter InsertFirst:\n";

    dobj.InsertFirst(51);
    dobj.InsertFirst(21);
    dobj.InsertFirst(11);

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 2: Insert elements at last position
    cout<<"\nAfter InsertLast:\n";

    dobj.InsertLast(101);
    dobj.InsertLast(111);

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 3: Insert element at specified position
    cout<<"\nAfter InsertAtPos:\n";

    dobj.InsertAtPos(75, 4);

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 4: Delete first element
    cout<<"\nAfter DeleteFirst:\n";

    dobj.DeleteFirst();

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 5: Delete last element
    cout<<"\nAfter DeleteLast:\n";

    dobj.DeleteLast();

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 6: Delete element from specified position
    cout<<"\nAfter DeleteAtPos:\n";

    dobj.DeleteAtPos(3);

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 7: Check invalid insertion position
    cout<<"\nTesting Invalid Insertion:\n";

    dobj.InsertAtPos(100, 10);

    // Step 8: Check invalid deletion position
    cout<<"\nTesting Invalid Deletion:\n";

    dobj.DeleteAtPos(10);

    // Step 9: Delete all remaining elements
    cout<<"\nAfter Removing All Elements:\n";

    dobj.DeleteFirst();
    dobj.DeleteLast();
    dobj.DeleteFirst();

    dobj.Display();
    cout<<"Number of elements: "<<dobj.Count()<<"\n";

    // Step 10: Test deletion from empty Linked List
    dobj.DeleteFirst();
    dobj.DeleteLast();

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////
//
//  End of Generic Doubly Circular Linked List Implementation
//
/////////////////////////////////////////////////////////////////////////////