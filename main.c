#include <stdio.h>

int main() 
{
  float vize, final, ort;
  
  printf("vize: ");
  scanf("%f", &vize);
  printf("final: ");
  scanf("%f", &final);
  
  if(vize < 0 || vize > 100 || final < 0 || final > 100){
      printf("geçersiz not girdiniz\n");
  }
  else{
      ort = vize * 0.4 + final * 0.6;
      
      if(ort >= 90){
          printf("AA- harika!\n");
      }
      else if(ort >= 80){
          printf("BB-çok iyi\n");
  }
else if(ort >= 70){
    printf("CC-iyi\n");
}
else if (ort >= 60){
    printf("DD-geçtin\n");
}
else{
    printf("kaldın\n");
}
}
    return 0;
}