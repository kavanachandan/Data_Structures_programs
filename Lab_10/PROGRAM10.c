#include<stdio.h>
#define max 20

int main(){
    int h[max],i,j,m,n,add,key,search;

    printf("\nEnter size of the hash table! ");
    scanf("%d",&m);
    printf("\nEnter number of recorrds you want ot insert!  ");
    scanf("%d",&n);
    for(i=0;i<m;i++){
        h[i]=-1;
    }
    for(i=0;i<n;i++){
        printf("\nEnter 4 digit emp id : ");
        scanf("%d",&key);

        add=key % m;

        for(j=0;j<m;j++){
            if(h[add]==-1){
                h[add]=key;
                break;
            }
            add=(add+1)%m;
        }
    }
    if(m==j){
        printf("\nTable got full!");
    }

    printf("\nHash table");
    printf("\nAddress\tKey");

    for(i=0;i<m;i++){
        if(h[i]!=-1){
            printf("\n%02d\t%d\n",i,h[i]);
        }
        else{
            printf("\n%d\t--\n",i);
        }
    }

    printf("ENter key to search");
    scanf("%d",&search);
        add=search%m;

    i=0;
    while(i<m && h[add]!=-1 && h[add]!=search){
        add=(add+1)%m;
        i++;
    }

    if(h[add]==search){
        printf("Element found at %d location ", add);
    }
    else{
        printf("\nElement not found");
    }
   


}



