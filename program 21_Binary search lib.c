#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i,low,mid,high,n,bookID,shelf[100];

    printf("Enter number of books on the shelf:");
    scanf("%d",&n);

    printf("Enter the bookID's in ascending order:");
    for(i=0;i<n;i++){
        scanf("%d",&shelf[i]);
    }
    printf("Enter bookID to be searched:");
    scanf("%d",&bookID);

    low =0;
    high=n-1;
    mid=(low+high)/2;

    while(low<=high){
        if(shelf[mid]<bookID)
            low=mid+1;
    else if(shelf[mid]==bookID)
    {
        printf("\n Book ID %d is available on the shelf at location %d\n",bookID,mid+1);
        break;
    }else{
      high=mid-1;
    }
       mid = (low+high)/2;
    }
    if (low>high)
        printf("\n Not found ! bookID %d isn't available on the shelf \n ",bookID);

    return 0;
}