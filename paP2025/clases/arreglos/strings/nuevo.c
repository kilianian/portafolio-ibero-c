#include <stdio.h>
#define M 8
#define N 8

void dibujaLienzo(int m, int n, char lienzo[][8]);
int main(void) {
 
    char lienzo[M][N]={
      {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'},
     {'@', '@', '@', '@','@', '@','@', '@'}
    };
    
    dibujaLienzo(M,N, lienzo);

   
    return 0;
}

void dibujaLienzo(int m, int n, char lienzo[][8]){
  int i,j;
  for(i=0; i<m; i++){
    for(j=0; j<n; j++){
      printf("%c",lienzo[i][j]);

    }
    printf("\n");
  }

}
