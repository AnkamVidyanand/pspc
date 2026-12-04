#include <stdio.h>

struct movie
{
    char movie_name[30];
    int movie_budget;
    int movie_duration;
    float rating;
};

int main()
{
    struct movie m[3];
    int i;

    printf("Enter details of 3 movies in order of name, budget, duration, rating\n");
    for (i = 0; i < 3; i++)
    {
        printf("Movie %d:\n", i + 1);
        scanf("%s %d %d %f", m[i].movie_name, &m[i].movie_budget,
              &m[i].movie_duration, &m[i].rating);
    }

    printf("The 3 movies details in table format\n");
    printf("%-15s %-10s %-10s %-10s\n", "Movie_name", "Budget", "Duration", "Rating");
    for (i = 0; i < 3; i++)
        printf("%-15s %-10d %-10d %-10.1f\n", m[i].movie_name, m[i].movie_budget,
               m[i].movie_duration, m[i].rating);

    return 0;
}
