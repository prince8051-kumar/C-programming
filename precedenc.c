// Online C compiler (editor)
// Write and run C online using this editor.

 #include <stdio.h>
  
   int main() {
     int arr[100];
     int n , key, i;
       scanf("%d",&n);
    int found = 0;
   for (i = 0; i < n; i++) {
         scanf("%d", &arr[i]);
        }
      printf("Enter the number to search: ");
     scanf("%d", &key);
        
 
      for (i = 0; i < n; i++) {
        if (arr[i] == key) {
              found = 1;
             break;
       }
      }

     if (found == 1) {
         printf("%d found at index %d (position %d)\n", key, i, i + 1);
     } else {
        printf("%d is not present in the array\n", key);    }
    return 0;
  }