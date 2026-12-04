#include <stdio.h> 
#include <string.h>
int slen(char *);
void replace(char *, char *, char *, char *);

int main()
{
    char T[100]; // Main string 
    char P[50];	// Pattern to search
    char REP[50]; // Replacement string
    char FIN[200]; // Final string after replacement


    printf("Enter Main string: ");
    scanf("%s", T); // For spaces, you could use fgets(T, sizeof(T), stdin);


    printf("Enter Pattern string: "); 
    scanf("%s", P);

    printf("Enter Replacement string: "); 
    scanf("%s", REP);

    replace(T, P, REP, FIN); 
    printf("Output: %s\n", FIN);

    return 0;
}

// Function to calculate string length 
int slen(char *s)
{
int len = 0;
while (s[len] != '\0') len++;
return len;
}


// Function to replace all occurrences of P with REP in T and store in FIN 
void replace(char *T, char *P, char *REP, char *FIN)
{
    int k = 0, s = slen(T), r = slen(P), q = 0, e, z; 
    int repLen = slen(REP);

    while (k < s)
    {
        // Check if pattern matches at current position 
        for (e = 0; e < r; e++)
        {
        if (T[k + e] != P[e]) break;
        }


        if (e == r) // Pattern found
        {
        for (z = 0; z < repLen; z++) 
        FIN[q++] = REP[z];
        k += r;
        }
        else // No match, copy current character
        {
        FIN[q++] = T[k++];
        }
    }

    FIN[q] = '\0'; // Null terminate final string
}
