#ifndef MYHEAP_H
#define MYHEAP_H
#include <vector>
/// max heap using array
class myHeap
{
    public:
    myHeap()=default;
    int size();
    bool empty();
    void insert(int i);
    int removeMax();

    private:
    std::vector<int> arr;
    void swapElment(int i, int j);
    
};

#endif

