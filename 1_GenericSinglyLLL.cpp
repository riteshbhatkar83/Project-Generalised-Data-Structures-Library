#include<iostream>
#include<cstdlib>

using namespace std;


/////////////////////////////////////////////////////////////////////////////
//
//  Structure Name : Snode
//  Description    : Represents a single node of Generic Singly Linked List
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
//  Class Name  : SinglyLLL
//  Description : Generic implementation of Singly Linear Linked List
//                supporting insertion, deletion, display and count
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
class SinglyLLL
{
    private:
        struct Snode<T> * first;
        int iCount;

    public:
        SinglyLLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);
        void InsertAtPos(T iNo , int iPos);
        void DeleteFirst();
        void DeleteLast();
        void DeleteAtPos(int iPos);
        void Display();
        int Count();
        
};


/////////////////////////////////////////////////////////////////////////////
//
//  Constructor : SinglyLLL::SinglyLLL
//  Description : Initializes an empty Singly Linear Linked List
//  Input       : None
//  Output      : None
//  Complexity  : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
SinglyLLL<T>::SinglyLLL()
{
    cout<<"Object of SinglyLL get created Successfully\n";
    this->first = NULL;
    this->iCount = 0;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyLLL::InsertFirst
//  Description   : Inserts a new node at the beginning of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::InsertFirst(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new struct Snode<T>;
    newn->data = iNo;
    newn->next= NULL;

    if(this->first == NULL)
    {
        this->first = newn;
    }
    else
    {
        newn->next = this->first;
        this->first = newn;
    }
    this->iCount++;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyLLL::InsertLast
//  Description   : Inserts a new node at the end of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(n)
//
////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::InsertLast(T iNo)
{
    struct Snode<T> * newn = NULL;
    newn = new struct Snode<T>;
    newn->data = iNo;
    newn->next= NULL;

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
//  Function Name : SinglyLLL::InsertAtPos
//  Description   : Inserts a new node at the specified position
//  Input         : T (Element to be inserted)
//                  int (Position of insertion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount + 1
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::InsertAtPos(T iNo , int iPos)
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
        newn->next= NULL;

        temp = this->first;

        for(i = 1 ; i < iPos - 1 ; i++)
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
//  Function Name : SinglyLLL::DeleteFirst
//  Description   : Deletes the first node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::DeleteFirst()
{
    if(this->first == NULL)
    {
        return;
    }
    if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        struct Snode<T> * temp = NULL;

        temp = this->first;
        this->first = this->first->next;
        delete temp;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyLLL::DeleteLast
//  Description   : Deletes the last node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::DeleteLast()
{
    if(this->first == NULL)
    {
        return;
    }
    if(this->first->next == NULL)
    {
        delete this->first;
        this->first = NULL;
    }
    else
    {
        struct Snode<T> * temp = NULL;

        temp = this->first;

        while(temp->next->next != NULL)
        {
            temp = temp->next;
        }

        delete (temp->next);

        temp->next = NULL;
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyLLL::DeleteAtPos
//  Description   : Deletes a node from the specified position
//  Input         : int (Position of deletion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::DeleteAtPos(int iPos)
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

        for(i = 1 ; i < iPos - 1 ; i++)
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
//  Function Name : SinglyLLL::Display
//  Description   : Displays all elements of Linked List
//                  from first node to last node
//  Input         : None
//  Output        : None (Displays elements on console)
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
void SinglyLLL<T>::Display()
{
    struct Snode<T> * temp = NULL;

    temp = this->first;
    
    while(temp != NULL)
    {
        cout << "| " << temp->data << " | -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : SinglyLLL::Count
//  Description   : Returns the total number of nodes in Linked List
//  Input         : None
//  Output        : Integer (Number of nodes)
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template<class T>
int SinglyLLL<T>::Count()
{
    return this->iCount;
}


/////////////////////////////////////////////////////////////////////////////
//
//  Entry Point Function
//  Description : Tests all operations of Generic Singly Linear Linked List
//
/////////////////////////////////////////////////////////////////////////////

int main()
{
    SinglyLLL<int> sobj;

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
    sobj.DeleteFirst();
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
//  End of Generic Singly Linear Linked List Implementation
//
/////////////////////////////////////////////////////////////////////////////