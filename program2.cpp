#include <iostream>

int main()
{
    int start{1}, end{100}, gap{1};
    bool ascendingOrNot{false};
    if (!(ascendingOrNot))
    {
        int temp = start;
        start = end;
        end = temp;
        gap = -1;
    }

    for (int i = start;i;i+=gap){
        std::cout<<i<<std::endl;
    }
    return 0;
}