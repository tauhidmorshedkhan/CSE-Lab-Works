#include <stdio.h>
#define SUB 3
#define N 4

typedef struct {
    int id;
    int sub[SUB];
    int total;
} st;

int main() {
    st m[N], t;
    int id = 26001;
    for (int i = 0; i < N; i++)
    {
        m[i].id = id++;
        m[i].total = 0;
        printf("Enter marks for ID - %d\n", m[i].id);
        for (int j = 0; j < SUB; j++)
        {
            printf("Enter mark of Subject %d: ", j + 1);
            scanf("%d", &m[i].sub[j]);
            m[i].total += m[i].sub[j];
        }
    }
    printf("\n");
    for (int i = 0; i < N; i++)
    {
        printf("ID: %d\n", m[i].id);
        printf("Total Marks: %d\n", m[i].total);
    }
    for (int i = 0; i < N - 1; i++)
    {
        for (int j = 0; j < N - i - 1; j++)
        {
            if (m[j].total < m[j + 1].total)
            {
                t = m[j];
                m[j] = m[j + 1];
                m[j + 1] = t;
            }
        }
    }
    printf("\nMerit List:\n");
    for (int i = 0; i < N; i++)
    {
        printf("Rank: %d | ID: %d | Total Marks: %d\n", i + 1, m[i].id, m[i].total);
    }
    return 0;
}