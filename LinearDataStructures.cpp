#include<iostream>
#include<cstdlib>

using namespace std;

/////////////////////////////////////////////////////////////////////////////
//
//  Project Name : Generalised Data Structures Library
//  Language     : C++
//  Technology   : Generic Programming (Templates)
//  Description  : Implementation of Linear Data Structures
//
/////////////////////////////////////////////////////////////////////////////

//=====================================================================================================================================================
// Generic Node Structures
//=====================================================================================================================================================

template<class T>
struct Snode
{
    T data;
    struct Snode<T> * next;
};

template<class T>
struct Dnode
{
    T data;
    struct Dnode<T> * next;
    struct Dnode<T> * prev;
};

//==================================================================================================================================================
// 1. Generic Singly Linear Linked List
//==================================================================================================================================================

// Class SinglyLLL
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

// Constructor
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

// All member function definitions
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

//==================================================================================================================================================
// 2. Generic Doubly Linear Linked List
//==================================================================================================================================================

// Class DoublyLLL
/////////////////////////////////////////////////////////////////////////////
//
//  Class Name  : DoublyLLL
//  Description : Generic implementation of Doubly Linear Linked List
//                supporting insertion, deletion, display and count
//  Property    : Each node contains next and previous pointers
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
class DoublyLLL
{
    private:
        struct Dnode<T> * first;
        int iCount;

    public:
        DoublyLLL();
        void InsertFirst(T iNo);
        void InsertLast(T iNo);        
        void DeleteFirst();
        void DeleteLast();
        void Display();
        int Count();
        void InsertAtPos(T iNo,int iPos);
        void DeleteAtPos(int iPos);
};

// Constructor
/////////////////////////////////////////////////////////////////////////////
//
//  Constructor : DoublyLLL::DoublyLLL
//  Description : Initializes an empty Doubly Linear Linked List
//  Input       : None
//  Output      : None
//  Complexity  : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
DoublyLLL<T>::DoublyLLL()
{
    this->first = NULL; 
    this->iCount = 0;
}
// All member function definitions
/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLLL::InsertFirst
//  Description   : Inserts a new node at the beginning of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::InsertFirst(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(this->first == NULL)
    {
        this->first = newn;    
    }
    else
    {
        newn->next = this->first;
        this->first->prev = newn;
        this->first = newn;
    }
    this->iCount++;

}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLLL::InsertLast
//  Description   : Inserts a new node at the end of Linked List
//  Input         : T (Element to be inserted)
//  Output        : None
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::InsertLast(T iNo)
{
    struct Dnode<T> * newn = NULL;

    newn = new struct Dnode<T>;
    newn->data = iNo;
    newn->next = NULL;
    newn->prev = NULL;

    if(this->first == NULL)
    {
        this->first = newn;    
    }
    else
    {
        struct Dnode<T> * temp = NULL;

        temp = this->first;

        while(temp->next != NULL)
        {
            temp = temp->next;
        }

        temp->next = newn;
        newn->prev = temp;
        
    }
    this->iCount++;
}  


/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLLL::DeleteFirst
//  Description   : Deletes the first node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::DeleteFirst()
{
    if(this->first == NULL)
    {
        return;
    }
    if(this->first->next == NULL)
    {
        delete(this->first);
        this->first=NULL;
    }
    else
    {
        struct Dnode<T> * temp = NULL;        
        temp = this->first;
        this->first =this->first->next;
        this->first->prev = NULL;
        delete temp; 
    }

    this->iCount--;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLLL::DeleteLast
//  Description   : Deletes the last node from Linked List
//  Input         : None
//  Output        : None
//  Note          : Returns without deletion if Linked List is empty
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::DeleteLast()
{
    if(this->first == NULL)
    {
        return;
    }
    if(this->first->next == NULL)
    {
        delete(this->first);
        this->first=NULL;
    }
    else
    {
        struct Dnode<T> * temp = NULL;        
        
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
//  Function Name : DoublyLLL::Display
//  Description   : Displays all elements of Linked List
//                  from first node to last node
//  Input         : None
//  Output        : None (Displays elements on console)
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::Display()
{
    struct Dnode<T> * temp = NULL;

    temp = this->first;

    cout<<"NULL <=> ";

    while(temp != NULL)
    {
        cout<<"| "<<temp->data<<" | <=> ";
        temp = temp->next;
    }

    cout<<"NULL\n";
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLLL::Count
//  Description   : Returns the total number of nodes in Linked List
//  Input         : None
//  Output        : Integer (Number of nodes)
//  Complexity    : O(1)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
int DoublyLLL<T>::Count()
{
    return this->iCount;
}

/////////////////////////////////////////////////////////////////////////////
//
//  Function Name : DoublyLLL::InsertAtPos
//  Description   : Inserts a new node at the specified position
//  Input         : T (Element to be inserted)
//                  int (Position of insertion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount + 1
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::InsertAtPos(T iNo , int iPos)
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

        for(i = 1; i < iPos -1 ; i++)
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
//  Function Name : DoublyLLL::DeleteAtPos
//  Description   : Deletes a node from the specified position
//  Input         : int (Position of deletion)
//  Output        : None
//  Note          : Valid position ranges from 1 to iCount
//  Complexity    : O(n)
//
/////////////////////////////////////////////////////////////////////////////
template <class T>
void DoublyLLL<T>::DeleteAtPos(int iPos)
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

        for(i = 1; i < iPos -1 ; i++)
        {
            temp = temp->next;
        }

        target = temp->next;

        temp->next = temp->next->next;
        temp->next->prev= temp;

        delete target;
        

        this->iCount--;

    }
    
}

//===============================================================================================================================================
// 3. Generic Singly Circular Linked List
//===============================================================================================================================================

// Class SinglyCLL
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

// Constructor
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
// All member function definitions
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


//=============================================================================================================================================
// 4. Generic Doubly Circular Linked List
//=============================================================================================================================================

// Class DoublyCLL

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
// Constructor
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
// All member function definitions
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

//=============================================================================================================================================
// 5. Generic Stack
//=============================================================================================================================================

// Class Stack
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

// Constructor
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
// All member function definitions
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

//=============================================================================================================================================
// 6. Generic Queue
//=============================================================================================================================================

// Class Queue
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

// Constructor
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
// All member function definitions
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

//=============================================================================================================================================
// Entry Point Function
//=============================================================================================================================================

int main()
{

    // Test all data structures

    return EXIT_SUCCESS;
}

/////////////////////////////////////////////////////////////////////////////
//
//  End of Generalised Data Structures Library
//
/////////////////////////////////////////////////////////////////////////////