// Online C compiler to run C program online
#include <stdio.h>

int scoreRecursive(int *level) {
    if (*level <= 0)
        return 0;

    (*level)--;  // decrease one level
    return 10 + scoreRecursive(level); 
    // 10 points for each level
}

int main() {
    int levels;

    printf("Enter the total number of levels completed: ");
    scanf("%d", &levels);

    int original = levels;  // store for display

    int totalScore = scoreRecursive(&levels);

    printf("Total Score for %d levels = %d points\n", original, totalScore);

    return 0;
}
