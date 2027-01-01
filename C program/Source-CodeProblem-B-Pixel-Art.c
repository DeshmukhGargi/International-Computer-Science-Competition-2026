/* Pixel Art Pattern: Generation of Checkerboard and Diamond Patterns Using 2D Arrays*/

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
void generate_shape(int n,char shape[]){
int arr[51][51];
int i,j;
/*Checkerboard*/
if(strcmp(shape,"checkerboard")==0){
for(i=0;i<n;i++){
for(j=0;j<n;j++){
arr[i][j]=(i+j)%2;
}}}
/*Diamond*/
  else if (strcmp(shape, "diamond") == 0) {
  int center = n / 2;
 for(i = 0; i < n; i++) {
 for(j = 0; j < n; j++) {
 if(abs(i - center) + abs(j - center) <= center)
  arr[i][j] = 1;
   else
   arr[i][j] = 0;
   }} }
   /*print array*/
   for(i=0;i<n;i++){
for(j=0;j<n;j++){
printf("%d",arr[i][j]);
}
printf("\n");}
}

int main(){
int n;
char shape[50];
printf("Pixle Art :Shape'diamond or checkerboard'\n");
printf("Enter the size :\n");
scanf("%d",&n);
printf("Enter the shape : \n");
scanf("%s",shape);

generate_shape(n,shape);
return 0;

}
    