#include "myHeap.h"

int myHeap::size()
{
    return arr.size();
}
bool myHeap::empty()
{
    return arr.empty();
}
void myHeap::insert(int i)
{
    arr.push_back(i);
    // validate heap
    int newIndex = arr.size() - 1;
    while (newIndex != 0) /// not root
    {
        // if greater than parent swap
        int parentIndex=(newIndex-1) / 2;
        if (arr[newIndex] > arr[parentIndex])
        {
            swapElment(newIndex,parentIndex);
            newIndex=parentIndex;
        }
        else
        {
            break;
        }
    }
}
int myHeap::removeMax()
{
    if(arr.size()==1)
    {
        int temp=arr[0];
        arr.erase(arr.begin());
        return temp;
    }
    else
    {
        swapElment(0,arr.size()-1);
         int temp=arr[arr.size()-1];
         arr.erase(arr.end()-1);
         int p=0,c=1;
         while(c<=arr.size()-1)
         {
            if(c<arr.size()-1 && arr[c+1]>arr[c])
            {
                c=c+1;
            }
            if(arr[p]<arr[c])
            {
                swapElment(p,c);
                p=c;
                c=(2*c)+1;
            }
            else
            {
                break;
            }
         }
         return temp;
    }
}

void myHeap::swapElment(int i, int j)
{
    int temp = arr[i];
    arr[i] = arr[j];
    arr[j] = temp;
}
