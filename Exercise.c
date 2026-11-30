
#include <stdio.h>

int main() {
    int n, i, j, Val, c = 0, sum = 0;
    int tab[60];

    // 1

   printf("Enter the number : ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("tab[%d] = ", i);
        scanf("%d", &tab[i]);
    }
//     printf("the returned numbers are : \n");
//     for (i = 0; i < n; i++) {
        
//         printf("tab[%d] =  %d\n", i, tab[i]);
//     }


//     // 2


// printf("the even numbers are : \n");
//     for (i = 0; i < n; i++) {
//         if (tab[i] % 2 == 0) {
//             printf("tab[%d] =  %d\n", i, tab[i]);
//         }
//     }

//     printf("the odd numbers are : \n");
//     for (i = 0; i < n; i++) {
//         if (tab[i] % 2 != 0) {
//             printf("tab[%d] = %d\n", i, tab[i]);
//         }
//     }

// 3
printf("Enter the value you want to search: ");
scanf("%d", &Val);

for (i = 0; i < n; i++) {

    if (tab[i] == Val) {
        c = c + 1;
        printf("Value found at position: %d\n", i);
        break;
        
    }
}

// 4
// for (i = 0; i < n; i++) {


//     for (j = i + 1; j < n; j++) {
//         sum = sum + tab[j];
//     }

//     tab[i] = sum;
// }

// printf("The sum is :\n");

// for (i = 0; i < n; i++) {
//     printf("tab[%d] = %d\n", i, tab[i]);
// }


// 5



// for (i = 0; i < n; i++) {

//     for (j = i + 1; j < n; j++) {

//         if (tab[i] == tab[j]) {
//             printf(" the double number is %d\n", tab[i]);
//             break;
//         }
//     }
// }


    return 0;

}

