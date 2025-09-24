#include <stdio.h>
int main(){
int key;
printf("Equip Or Uneqip Gun\n");
printf("To equip gun press 1\n");
printf("To unquip gun press 2\n");


scanf("%d",&key);

if (key==1){
    printf("\ngun has been unequiped");
    
}
else if (key==2) {
    printf("\ngun has been equiped");
    }
    else{
        printf("Invalid Key");
    }
return 0;

}
