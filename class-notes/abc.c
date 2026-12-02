// //Using Arithmetic operators, write a C program to take number of days as input on runtime and convert it into years, weeks, and days.

// #include <stdio.h>

// int main() {
//     // Your code goes here

//     int days, years, months;

//     scanf("%d", &days);

//     years = (days / 365);
//     months = ((days % 365) / 30);
//     days = ((days % 365) % 30);

//     printf("%d %d %d", years, months, days);
//     return 0;
// }

// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int n;
//     scanf("%d", &n);

//     (n > 0) ? printf("Positive") :
//     (n < 0) ? printf("Negative") :
//     printf("Zero");

//     return 0;
// }

// #include <stdio.h>

// int main() {
//     // Your code goes here
//     char abc;

//     scanf(" %c", &abc);

//     ((abc == 'a') || (abc == 'e') || (abc == 'i') || (abc == 'o') || (abc == 'u')) ? printf("Vowel") : printf("Consonant");
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int a, b, c;

//     scanf("%d %d %d", &a, &b, &c);

//     ((a + b == c) || (b + c == a) || (c+ a == b)) ? printf("Equal") : printf("Unequal");
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int y;

//     scanf("%d", &y);

//     (y % 400 == 0) ? printf("Leap") :
//     ((y % 4 == 0) && (y % 100 != 0)) ? printf("Leap") :
//     printf("Not Leap");

//     return 0;
// }


// #include <stdio.h>
// int main()
// {
//   int pc;
//   scanf("%d", &pc);

//   if (pc <= 3)
//   {
//     printf("%d", pc * 100);
//   }
//   else if ((pc <= 6)&&(pc>=4))
//   {
//     printf("%d", pc * 75);
//   }
//   else if ((pc <= 9)&&(pc>=7))
//   {
//     printf("%d", pc * 50);
//   }
//   else{
//     printf("%d", pc * 40);
//   }

//   return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int m;
//     scanf("%d", &m);

//     if((m == 1) || (m == 3) || (m == 5) || (m == 7) || (m == 8) || (m == 10) || (m == 12))
//     {
//       printf("31");
//     }
//     else if((m == 4) || (m == 6) || (m == 9) || (m == 11))
//     {
//       printf("30");
//     }
//     else if(m == 2)
//     {
//       printf("28/29");
//     }
//     else{
//       printf("ERROR");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     char c;
//     scanf(" %c", &c);

//     if((c == 'R') || (c == 'r'))
//     {
//       printf("STOP");
//     }
//     else if((c == 'Y') || (c == 'y'))
//     {
//       printf("CAUTION");
//     }
//     else if((c == 'G') || (c == 'g'))
//     {
//       printf("GO");
//     }
//     else{
//       printf("ERROR");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     char a, b, c;
//     printf("Rural?: ");
//     scanf(" %c", &a);
//     printf("BPL?: ");
//     scanf(" %c", &b);
//     printf("Agriculture, dairy, fishery?: ");
//     scanf(" %c", &c);

//     if(((a == 'Y') && (b == 'Y') && (c == 'Y')) || ((a =='y') && (b == 'y') && (c == 'y')))
//     {
//       printf("9%");
//     }
//     else if((((a == 'Y') && (b == 'Y')) || ((b == 'Y') && (c == 'Y')) || ((a == 'Y') && (c == 'Y'))) || (((a == 'y') && (b == 'y')) || ((b == 'y') && (c == 'y')) || ((a == 'y') && (c == 'y'))))
//     {
//       printf("11%");
//     }
//     else if((a == 'Y') || (b == 'Y') || (c == 'Y') || (a =='y') || (b == 'y') || (c == 'y'))
//     {
//       printf("13%");
//     }
//     else{
//       printf("15%");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int N, i, a=0, b=0, c=0, d;
//     scanf("%d", &N);

//     for(i = 1; i <= N; i++)
//     {
//       scanf("%d", &d);
//       if(d>=0 && d<=10)
//         a++;
//       else if(d>=10 && d<=20)
//         b++;
//       else{
//         c++;
//       }
//     }
//     printf("a=%d; b=%d; c=%d", a, b, c);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     float t, i, h;
//     for(i = 0.0; i < 24.0; i = i + 4.4)
//     {
//       scanf("%f", &t);
//       if(i == 0.0)
//       {
//         h = t;
//       }
//       else
//       {
//         if (t > h)
//         {
//           h = t;
//         }
//       }
//     }
//     printf("Highest = %f", h);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int f, i;
//     scanf("%d", &f);
//     i = f;
//     while((f = f-2)>=0)
//     {
//       printf("fuel left after 10kms, %d\n", f);
//     }
//     printf("Total Distance = %d", 5 * i);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i, j;
//     for(i = 5; i > 0; i--)
//     {
//       printf("* ");
//       for(j = 1; j < i; j++)
//       {
//         printf("* ");
//       }
//       printf("\n");
//     }
//     return 0;
// }


#include <stdio.h>

int main() {
    // Your code goes here
    int i, j, width, c;
    width = 0;
    for (i = 5; i > 0; i--)
    {
      width = width + 2;
      c = '$';
      printf("%*c ",width,c);
      for(j = 1; j < i; j++)
      {
        printf("%c ",c);
      }
      printf("\n");
    }
    return 0;
}



// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i, j, width, c;
//     width = 0;
//     for (i = 7; i > 0; i--)
//     {
//       width = width + 1;
//       c = '*';
//       printf("%*c ",width,c);
//       for(j = 1; j < i; j++)
//       {
//         printf("%c ",c);
//       }
//       printf("\n");
//     }
//     return 0;
// }



// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i, j, width, c;
//     width = 16;
//     for (i = 1; i <= 7; i++)
//     {
//       width = width - 2;
//       printf("%*d ",width, 1);
//       for(j = 1; j < i; j++)
//       {
//         printf("%d ", j+1);
//       }
//       printf("\n");
//     }
//     return 0;
// }



// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i, j, width, c;
//     width = 16;
//     for (i = 1; i <= 6; i++)
//     {
//       width = width - 1;
//       printf("%*d ",width, 1);
//       for(j = 1; j < i; j++)
//       {
//         printf("%d ", j+1);
//       }
//       printf("\n");
//     }
//     return 0;
// }




// #include <stdio.h>

// int main() {
//     // Your code goes here
//     int i, j;

//     for(i = 1; i <=6; i++)
//     {
//       printf("# ");
//       if((i == 1) || (i == 6))
//       {
//         for(j = 1; j < 5; j++)
//         {
//           printf("# ");
//         }
//       }
//       else{
//         printf("\t  ");
//       }
//       printf("#\n");
//     }
//     return 0;
// }



// #include <stdio.h>

// int main() {
//   // Your code goes here
//   int k;
//   float j = 2.0;
//   switch(k = j + 1)
//   {
//     case 3:
//       printf("T");
//       break;
//     default:
//     printf("C");
//   }
//   return 0;
// }


