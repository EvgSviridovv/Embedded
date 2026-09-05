#include <stdio.h>

int main() 
{
    int n;
    int value;
    if (scanf("%d", &n) != 1 || n <= 0) 
        return 0;
     
 
    scanf("%d", &value);
    int max_val = value;
    int count = 1;

    
    for (int i = 1; i < n; ++i) 
    {
        scanf("%d", &value);
        if (value > max_val) 
        {
            max_val = value;  
            count = 1;       
        } 
        else if (value == max_val) 
            count++;          
    }

    printf("%d\n", count);
    return 0;
}
