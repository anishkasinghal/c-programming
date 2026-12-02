// #include <stdio.h>

// int main()
// {
//   int rating, t;

//   scanf("%d", &t);

//   while (t--)
//   {
//     scanf("%d", &rating);

//     if ((rating <= 5000) && (rating >= 1900))
//     {
//       printf("Division 1\n");
//     }
//     else if ((rating <= 1899) && (rating >= 1600))
//     {
//       printf("Division 2\n");
//     }
//     else if ((rating <= 1599) && (rating >= 1400))
//     {
//       printf("Division 3\n");
//     }
//     else if ((rating <= 1399) && (rating >= -5000))
//     {
//       printf("Division 4\n");
//     }
//     else
//     {
//       printf("Invalid Input!\n");
//     }
//   }

//   return 0;
// }


/*
#include <stdio.h>

int main()
{
  int t;

  scanf("%d", &t);

  while (t--)
  {
    int n, sum = 0;
    scanf("%d", &n);
    sum = (n % 10) + (n / 10);
    printf("%d\n", sum);

  }
  return 0;
}
*/

/*
#include <stdio.h>

int main() {
    int w;

    scanf("%d", &w);

    if ((w >= 1) && (w <= 100))
    {
      if ((w % 2 == 0) && (w != 2))
      {
        printf("YES\n");
      }

      else
      {
        printf("NO\n");
      }
    }

    else
    {
      return 1;
    }
    
    return 0;
}
*/

/*
#include <stdio.h>

int main() 
{
  int a, b;

  scanf("%d %d", &a, &b);

  if((a%b)==0 && b!=0)
  {
    printf("Multiples");
  }
  else if((b%a)==0 && a!=0)
  {
    printf("Multiples");
  }
  else
  {
    printf("No Multiples");
  }
  return 0;
}
*/
/*
#include <stdio.h>

int main() 
{
  int a, b, i = 0;

  scanf("%d %d", &a, &b);

  if((a<1) || (b<1) || (b<a))
  {
    return 1;
  }

  while (a <= b)
  {
    a = a*3;
    b = b*2;
    i = i + 1;
  }

  printf("%d", i);

  return 0;
}
*/

// #include <stdio.h>

// int main() 
// {
//   float n;
//   scanf("%f", &n);

//   if ((n>=-1000.0)&&(n<0.0))
//   {
//     printf("Out of Intervals");
//   }
//   else if ((n>=0.0)&&(n<=25.0))
//   {
//     printf("Interval [0,25]");
//   }
//   else if ((n>25.0)&&(n<=50.0))
//   {
//     printf("Interval (25,50]");
//   }
//   else if ((n>50.0)&&(n<=75.0))
//   {
//     printf("Interval (50,75]");
//   }
//   else if ((n>75.0)&&(n<=100.0))
//   {
//     printf("Interval (75,100]");
//   }
//   else if ((n>100.0)&&(n<=1000.0))
//   {
//     printf("Out of Intervals");
//   }
//   else{
//     return 1;
//   }
//   return 0;
// }


// #include <stdio.h>

// int main() {
//   int N, i = 1;
//   scanf("%d", &N);

//   if ((N<1) || (N>10000))
//   {
//     return 1;
//   }

//   while(i<=N)
//   {
//     if ((N%i) == 0)
//     {
//       printf("%d\n", i);
//       i = i+1;
//     }
//     else
//     {
//       i = i + 1;
//     }
//   }
//   return 0;
// }


// #include <stdio.h>

// int main() {
//   // Your code goes here
//   int t, i = 1, n, x;

//   scanf("%d", &t);

//   while (i <= t)
//   {
//     scanf("%d %d", &x, &n);
//     if (n%2 == 0)
//     {
//       printf("0\n");
//     }
//     else
//     {
//       printf("%d\n", x);
//     }
//     i = i + 1;
//   }
//   return 0;
// }



// #include <stdio.h>

// int main() 
// {
//   // Your code goes here
//   int k, n, w, sum = 0, i=1;

//   scanf("%d %d %d",&k, &n, &w);

//   while (i <= w)
//   {
//     sum = sum + (i * k);
//     i = i + 1;
//   }
//   if (sum > n)
//   {
//     printf("%d", sum - n);
//   }

//   else
//   {
//     printf("0");
//   }
//   return 0;
// }


// #include <stdio.h>

// int main() 
// {
//   int x, steps;
//   scanf("%d", &x);

//   if (x<1)
//   {
//     return 1;
//   }

//   steps = x / 5;

//   if (x%5 != 0)
//   {
//     steps = steps + 1;
//   }

//   printf("%d\n", steps);

//   return 0;
// }


// #include <stdio.h>

// int main()
// {
//   long long n, sum = 0, i = 1;
//   scanf("%lld", &n);

//   while(i <= n)
//   {
//     if (i%2 == 0)
//     {
//       sum = sum + i;
//     }
//     else
//     {
//       sum = sum + (i * -1);
//     } 
//     i = i + 1;
//   }

//   printf("%lld\n", sum);

//   return 0;
// }


// #include <stdio.h>

// int main()
// {
//   long long n, sum;

//   scanf("%lld", &n);

//   if (n % 2 == 0)
//   {
//     sum = n / 2;
//   }
//   else
//   {
//     sum = -(n + 1) / 2;
//   }
//   printf("%lld\n", sum);

//   return 0;
// }

// 1899A
// #include <stdio.h>
// int main() {
//   // Your code goes here
//   int t, i, n;
//   scanf("%d", &t);

//   while(t > 0)
//   {
//     scanf("%d", &n);
//     if (n%3 == 0)
//     {
//       printf("Second\n");
//     }
//     else
//     {
//       printf("First\n");
//     }
//     t = t - 1;
//   }

//   return 0;
// }


// 1806A
// #include <stdio.h>

// int main() {
//   // Your code goes here
//   int t;
//   long long a, b, c, d, i, j;
//   scanf("%d", &t);

//   while(t > 0)
//   {
//     scanf("%lld %lld %lld %lld", &a, &b, &c, &d);
//     i = c - a;
//     j = d - b;

//     if (j < 0 || j - i < 0)
//     {
//       printf("-1\n");
//     }
//     else
//     {
//       printf("%lld\n", 2 * j - i);
//     }
//     t=t-1;
//   }
//   return 0;
// }


// 2155A
// #include <stdio.h>

// int main() {
//   // Your code goes here
//   int t;
//   long long n;

//   scanf("%d", &t);

//   while (t > 0)
//   {
//     scanf("%lld", &n);
//     printf("%lld\n", 2*n - 2);
//     t = t - 1;
//   }

//   return 0;
// }


// 80A
#include <stdio.h>

int main()
{
  int n, m, i, j, prime;

  scanf("%d %d", &n, &m);

  for (i = n + 1; ; i++)
  {
    prime = 1;

    for (j = 2; j < i; j++)
    {
      if (i % j == 0)
      {
        prime = 0;
        break;
      }
    }

    if (prime == 1)
    {
      if (i == m)
      {
        printf("YES\n");
      }
      else
      {
        printf("NO\n");
      }
      break;
    }
  }

  return 0;
}