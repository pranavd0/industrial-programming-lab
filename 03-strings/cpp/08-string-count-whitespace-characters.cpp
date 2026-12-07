//problem : Accept string from user and count the number of whitespaces 

#include<iostream>
using namespace std;

int strWhtSpc(char *str)
{
    int iCount = 0;

    while(*str != '\0')
    {
        if(*str == ' ')
        {
            iCount++;
        }
        str++;
    }
    
    return iCount;
}

int main()
{
    char str[50];
    int iRet = 0;

    cout<<"Enter the String :\n";
    cin.getline(str,50); 
    
    iRet = strWhtSpc(str);

    cout<<"Total WhiteSpces :"<<iRet<<"\n";

    return EXIT_SUCCESS;
}