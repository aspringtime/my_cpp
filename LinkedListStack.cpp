#include<iostream>
using namespace std;
struct ListNode
{
    int val;
    ListNode* next;
    ListNode(int x) : val(x),next(nullptr){}
    //为什么要写{}？因为在现代c++中{}表示空函数，也可以说是初始化结束
    //这里还有函数重载
};

class LinkedListStack
{
    private:
        ListNode* stack_top;
        int stack_size;
        void freeMemoryLinkedList(ListNode* node)
        {
            while(node != nullptr)
            {
                ListNode* temp = node;
                node = node ->next;
                delete temp;
            }
        }
    public:
        LinkedListStack()
        {
            stack_top = nullptr;
            stack_size = 0;
        }
        ~LinkedListStack()
        {
            freeMemoryLinkedList(stack_top);
            cout << "已经运行析构函数，释放内存" << endl;
        }
        void push(int val)
        {
            ListNode* newnode = new ListNode(val);
            newnode ->next = stack_top;
            stack_top = newnode;
            stack_size++;
        }
        bool isEmpty() const
        //const表示只读不会修改里面的值
        {
            return stack_top == nullptr;
            //相当于判断stack_top是否为空指针，是返回true不是返回false
        }
        int pop()
        {
            if(isEmpty())
            {
                cout << "此栈为空" << endl;
                return -1;
            }
            int topval = stack_top -> val;
            ListNode* temp = stack_top;
            stack_top = stack_top -> next;
            delete temp;
            stack_size--;
            return topval;
        }
}