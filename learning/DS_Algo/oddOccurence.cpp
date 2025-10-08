#include <iostream>
#include <unordered_map>

    int oddOccure(int a[],int l)
    {
       std::unordered_map<int,int> m;
       for(int i=0;i<l;i++)
       {
            m[a[i]]++;

       }
       for(auto i:m)
       {
        if(i.second%2!=0)
            return i.first;
        else
            continue;
       }
        return -1;
    }

    int main()
    {
        int a[]={1,2,3,1,2,3,4,4,5,1};
        int l=sizeof(a)/sizeof(a[0]);
        std::cout<<"length "<<l<<std::endl;
        std::cout<<"Prior to function call "<<std::endl;
        std::cout<<oddOccure(a,l)<<std::endl;

        std::cout<<"Hello World" <<std::endl;
        return 0;
    }
