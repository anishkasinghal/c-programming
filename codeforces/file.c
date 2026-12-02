// #include <stdio.h>
// int main()
// {
//   int t;
//   int n, x;
//   int a[50];
//   int i, diff1, diff2, diff3;

//   scanf("%d", &t);

//   while(t--)
//   {
//     scanf("%d %d", &n, &x);

//     for(i = 0; i < n; i++)
//     {
//       scanf("%d", &a[i]);
//     }

//     diff1 = a[0];
//     diff2 = x - a[n-1];
//     diff3 = x - n;

//     if(n == 1)
//     {
//       printf("%d\n", a[0]);
//     }
//     else{
//       if((diff1 > diff2) && (diff1 > diff3))
//       {
//         printf("%d\n", diff1);
//       }
//       else if((diff2 > diff1) && (diff2 > diff3))
//       {
//         printf("%d\n", diff2);
//       }
//       else if((diff3 > diff2) && (diff3 > diff1))
//       {
//         printf("%d\n", diff3);
//       }
//     }
//   }
//   return 0;
// }



// #include <stdio.h>

// int main()
// {
//   int t;
//   int n;
//   int i, counter, maxCount;
//   int a[100];

//   scanf("%d", &t);
//   while(t--)
//   {
//     counter = 0;
//     maxCount = 0;
//     scanf("%d", &n);
//     for(i = 0; i < n; i++)
//     {
//       scanf("%d", &a[i]);
//     }
//     for(i = 0; i < n; i++)
//     {
//       if(a[i] == 0)
//       {
//         counter++;
//         if(counter > maxCount)
//         {
//           maxCount = counter;
//         }
//       }
//       else
//       {
//         counter = 0;
//         continue;
//       }
//     }
//     printf("%d\n", maxCount);
//   }
//   return 0;
// }


#include <stdio.h>

int main()
{
  int t;
  char a[10][10];
  int i, j, score;

    scanf("%d", &t);
  while(t--)
  {
    score = 0;

    for(i = 0; i < 10; i++)
    {
      for(j = 0; j < 10; j++)
      {
        scanf(" %c", &a[i][j]);

        if(a[i][j] == 'X' || a[i][j] == 'x')
        {
          if((i == 0) || (i == 9) || (j == 0) || (j == 9))
          {
            score = score + 1;
          }

          else if((i == 1) || (i == 8) || (j == 1) || (j == 8))
          {
            score = score + 2;
          }

          else if((i == 2) || (i == 7) || (j == 2) || (j == 7))
          {
            score = score + 3;
          }

          else if((i == 3) || (i == 6) || (j == 3) || (j == 6))
          {
            score = score + 4;
          }

          else
          {
            score = score + 5;
          }
        }
      }
    }
    printf("%d\n", score);
  }
  return 0;
}