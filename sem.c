//Q-1..
// #include <stdio.h>

// int main()
// {
//   int n;
//   scanf("%d",&n);
   
//   if(n>0){
//       printf("%d is positive",n);
//   }
//   else if(n<0){
//       printf("%d is negative",n);
//   }
//   else{
//         printf("%d is zero",n);
//   }

//     return 0;
// }






//Q-2
// #include <stdio.h>

// int main()
// {
//   int a;
//   int b;
//   int swap = 0;
   
//   scanf("%d %d",&a,&b);
   
   
//   swap = a;
//   a = b;
//   b = swap;
   
   
//   printf("%d %d",a,b);
   
//     return 0;
// }




//Q-3..
// #include <stdio.h>

// int main()
// {
//     int arr[7] = {20, 32, 6, 7, 22, 47, 21};
    
//     int smallest = arr[0];
//     int largest = arr[0];

//     for(int i = 1; i < 7; i++){
//         if(arr[i] < smallest){
//             smallest = arr[i];
//         }
//         if(arr[i] > largest){
//             largest = arr[i];
//         }
//     }

//     printf("Smallest = %d\n", smallest);
//     printf("Largest  = %d\n", largest);

//     return 0;
// }




//Q-4..
// #include <stdio.h>
// #include <string.h>

// int main() {
//     char str[100];
//     scanf("%s", str);

//     int len = strlen(str);

//     for(int i = len - 1; i >= 0; i--) {
//         printf("%c", str[i]);
//     }

//     return 0;
// }




//Q-5..
// #include <stdio.h>

// int pop(int n){
    
//     if(n!=0){
//         return 1;
//     }
//     return n+1;
// }
// int main() {
    
//   int n = 10;
    
//     printf("%d",pop(n));
    
//     return 0;
// }

