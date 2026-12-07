//problem : Accept string from user and convert it into Uppercase

#include<iostream>
using namespace std;

void strToUpr(char *str)
{
    while(*str != '\0')
    {
        if(*str >= 'a' && *str <= 'z')
        {
            *str = *str - 32;
        }
        cout<< *str;
        str++;
    }
    cout<<"\n";
}

int main()
{
    char str[50];

    cout<<"Enter the String :\n";
    cin.getline(str,50); 
    
    strToUpr(str);

    return EXIT_SUCCESS;
}