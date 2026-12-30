#include<iostream>
#include<cstdlib>

using namespace std;


/////////////////////////////////////////////////////////////////////////////
//
//  Structure Name : Snode
//  Description    : Represents a single node of Generic Singly Circular
//                   Linked List
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
struct Snode
{
    T data;
    struct Snode<T> * next;
};

/////////////////////////////////////////////////////////////////////////////
//
//  Class Name  : SinglyCLL
//  Description : Generic implementation of Singly Circular Linked List
//                supporting insertion, deletion, display and count
//  Property    : Last node points back to the first node
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
class SinglyCLL
{
    private:
        struct Snode<T> * first;
        struct Snode<T> * last;
        int iCount;

    public:
        SinglyCLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo, int iPos);
        void DeleteAtPos(int iPos);
};

/////////////////////////////////////////////////////////////////////////////
//
//  Constructor : SinglyCLL::SinglyCLL
//  Description : Initializes an empty Singly Circular Linked List
//  Input       : None
//  Output      : None
//  Complexity  : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
SinglyCLL<T>::SinglyCLL()
{
    this->first = NULL;
    this->last = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::InsertFirst
//  Description   : Inserts a new node at the beginning of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;

    newn->next = NULL;
    newn->data = iNo;

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }

    this->last->next = this->first;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::InsertLast
//  Description   : Inserts a new node at the end of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::InsertLast(T iNo)
{
    struct Snode<T> * newn = NULL;

    newn = new struct Snode<T>;

    newn->next = NULL;
    newn->data = iNo;

    if(this->first == NULL && this->last == NULL)
    {
        this->first = newn;
        this->last = newn;
    }
    else
    {
        this->last->next = newn;
        this->last = newn;
    }

    this->last->next = this->first;

    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::DeleteFirst
//  Description   : Deletes the first node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::DeleteFirst()
{
    if(this->first == NULL && this->last == NULL)
    {
        return;
    }

    if(this->first == this->last)
    {
        delete this->first;

        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        this->first = this->first->next;

        delete this->last->next;

        this->last->next = this->first;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::DeleteLast
//  Description   : Deletes the last node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::DeleteLast()
{
    if(this->first == NULL && this->last == NULL)
    {
        return;
    }

    if(this->first == this->last)
    {
        delete this->first;

        this->first = NULL;
        this->last = NULL;
    }
    else
    {
        struct Snode<T> * temp = NULL;

        temp = this->first;

        while(temp->next != this->last)
        {
            temp = temp->next;
        }

        delete this->last;

        this->last = temp;

        this->last->next = this->first;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::Display
//  Description   : Displays all elements of Circular Linked List
//                  from first node to last node
//  Input         : None
//  Output        : None (Displays elements on console)
//  Note          : Traversal stops when the first node is reached again
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::Display()
{
    if(this->first == NULL && this->last == NULL)
    {
        return;
    }

    struct Snode<T> * temp = NULL;

    temp = this->first;

    cout<<"Tail <- ";

    do
    {
        cout<<"| "<<temp->data<<" | -> ";
        temp = temp->next;

    }while(temp != this->first);

    cout<<"Head\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::Count
//  Description   : Returns the total number of nodes in Linked List
//  Input         : None
//  Output        : Integer (Number of nodes)
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
int SinglyCLL<T>::Count()
{
    return this->iCount;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::InsertAtPos
//  Description   : Inserts a new node at the specified position
//  Input         : T (Element to be inserted)
//                  int (Position of insertion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount + 1
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::InsertAtPos(T iNo, int iPos)
{
    int i = 0;

    if((iPos < 1) || (iPos > this->iCount + 1))
    {
        cout<<"Entered Invalid Position\n";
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
        struct Snode<T> * newn = NULL;
        struct Snode<T> * temp = NULL;

        newn = new struct Snode<T>;

        newn->data = iNo;
        newn->next = NULL;

        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        newn->next = temp->next;
        temp->next = newn;

        this->iCount++;
    }
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyCLL::DeleteAtPos
//  Description   : Deletes a node from the specified position
//  Input         : int (Position of deletion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyCLL<T>::DeleteAtPos(int iPos)
{
    int i = 0;

    if((iPos < 1) || (iPos > this->iCount))
    {
        cout<<"Entered Invalid Position\n";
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
        struct Snode<T> * temp = NULL;
        struct Snode<T> * target = NULL;

        temp = this->first;

        for(i = 1; i < iPos - 1; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;

        delete target;

        this->iCount--;
    }
}


/////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//  Description : Tests all operations of Generic Singly Circular Linked List
//
/////////////////////////////////////////////////////////////////////////////

int main()
{
    SinglyCLL<int> sobj;

    // Step 1: Insert elements at first position
    cout<<"\nAfter InsertFirst:\n";

    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 2: Insert elements at last position
    cout<<"\nAfter InsertLast:\n";

    sobj.InsertLast(101);
    sobj.InsertLast(111);

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 3: Insert element at specified position
    cout<<"\nAfter InsertAtPos:\n";

    sobj.InsertAtPos(75, 4);

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 4: Delete first element
    cout<<"\nAfter DeleteFirst:\n";

    sobj.DeleteFirst();

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 5: Delete last element
    cout<<"\nAfter DeleteLast:\n";

    sobj.DeleteLast();

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 6: Delete element from specified position
    cout<<"\nAfter DeleteAtPos:\n";

    sobj.DeleteAtPos(3);

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 7: Check invalid insertion position
    cout<<"\nTesting Invalid Insertion:\n";

    sobj.InsertAtPos(100, 10);

    // Step 8: Check invalid deletion position
    cout<<"\nTesting Invalid Deletion:\n";

    sobj.DeleteAtPos(10);

    // Step 9: Delete all remaining elements
    cout<<"\nAfter Removing All Elements:\n";

    sobj.DeleteFirst();
    sobj.DeleteLast();
    sobj.DeleteFirst();

    sobj.Display();
    cout<<"Number of elements: "<<sobj.Count()<<"\n";

    // Step 10: Test deletion from empty Linked List
    sobj.DeleteFirst();
    sobj.DeleteLast();

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////
//
//  End of Generic Singly Circular Linked List Implementation
//
/////////////////////////////////////////////////////////////////////////////