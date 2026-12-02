// #include <stdio.h>

// int main() 
// {
//   // Your code goes here
//   int t;
//   scanf("%d", &t);

//   while(t--)
//   {
//     int n;
//     char current = 'R';
//     int count = 0;
//     scanf("%d", &n);
//     char letters[n];
//     for(int i = 0; i < n; i++)
//     {
//       scanf(" %c", &letters[i]);
//     }
//     for(int i = 0; i < n; i++)
//     {
//       if(letters[i] != current)
//       {
//         count++;
//         current = letters[i];
//       }
//       if(current == 'R')
//         current = 'B';
//       else
//         current = 'R';
//     }
//   }
//   return 0;
// }



#include <stdio.h>

int main() 
{
  // Your code goes here
  int t;
  scanf("%d", &t);

  while(t--)
  {
    
  }
}


#include <stdio.h>
char s[200005];
int parent[26];

// Find function with path compression
int find_set(int i) {
    if (parent[i] == i)
        return i;
    return parent[i] = find_set(parent[i]);
}

// Union function
void union_sets(int i, int j) {
    int root_i = find_set(i);
    int root_j = find_set(j);
    if (root_i != root_j) {
        parent[root_i] = root_j;
    }
}

void solve() {
    int n;
    if (scanf("%d", &n) != 1) return;
    scanf("%s", s);

    // Initialize DSU for the 26 lowercase English letters
    for (int i = 0; i < 26; i++) {
        parent[i] = i;
    }

    // Step 1: Union characters that must match for the string to be a palindrome
    for (int i = 0; i < n / 2; i++) {
        int u = s[i] - 'a';
        int v = s[n - 1 - i] - 'a';
        union_sets(u, v);
    }

    // Step 2: Calculate minimum operations from 'z' down to 'b'
    long long operations = 0;
    for (int i = 25; i > 0; i--) {
        int root_i = find_set(i);
        int root_prev = find_set(i - 1);
        if (root_i != root_prev) {
            parent[root_i] = root_prev;
            operations++;
        }
    }

    printf("%lld\n", operations);
}

int main() {
  
    int t;
    if (scanf("%d", &t) == 1) {
        while (t--) {
            solve();
        }
    }
    return 0;
}