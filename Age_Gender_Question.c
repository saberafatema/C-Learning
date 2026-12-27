#include <stdio.h>

int main()
{
    // Variable Declaration
    int age, ans;
    char gender;
    int score = 0;

    // Take Input from user
    printf("\n\nEnter your age = ");
    scanf("%d", &age);

    printf("Enter your Gender = ");
    scanf(" %c", &gender);

    // Give right input
    if (age > 100)
    {
        printf("\n\nplease give your right age.\n\n");
        return 0;
    }

    if (gender != 'm' && gender != 'M' && gender != 'f' && gender != 'F')
    {
        printf("\n\nPlease give your right gender letter.\n\n");
        return 0;
    }

    // Under 18 Male

    if (age <= 18 && (gender == 'M' || gender == 'm'))
    {
        // Question 1
        printf("\nQ.1: How many players are on a cricket team?");
        printf("\n(1)9    (2)11   (3)12");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (2 == ans)
        {
            score = score + 1;
        }
        // Question 2
        printf("\n\nQ.2: Which planet is known as the Red Planet?");
        printf("\n(1) Mars  (2) Venus  (3) Jupiter");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (1 == ans)
        {
            score = score + 1;
        }
        // Question 3
        printf("\n\nQ.3: What is (15 + 25)?");
        printf("\n(1)35    (2)40   (3)45");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (2 == ans)
        {
            score = score + 1;
        }
    }

    // Under 18 Female
    if (age <= 18 && (gender == 'F' || gender == 'f'))
    {
        // Question 1
        printf("\nQ.1: How many colors are in a rainbow?");
        printf("\n(1)5    (2)6   (3)7");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (3 == ans)
        {
            score = score + 1;
        }
        // Question 2
        printf("\n\nQ.2: Which gas do plants take in to make food?");
        printf("\n(1) Oxygen  (2) Carbon Dioxide  (3) Nitrogen");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (2 == ans)
        {
            score = score + 1;
        }
        // Question 3
        printf("\n\nQ.3: What is (12 * 3)?");
        printf("\n(1)36    (2)32   (3)39");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (1 == ans)
        {
            score = score + 1;
        }
    }

    // Above 18 and under 100 male

    if ((age > 18 && age <= 100) && (gender == 'M' || gender == 'm'))
    {
        // Question 1
        printf("\nQ.1: Which city is the capital of Gujarat?");
        printf("\n(1) Ahmedabad  (2) Surat  (3) Gandhinagar");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (3 == ans)
        {
            score = score + 1;
        }
        // Question 2
        printf("\n\nQ.2: What is the minimum legal driving age for a car in India?");
        printf("\n(1)16  (2)18  (3)21");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (2 == ans)
        {
            score = score + 1;
        }
        // Question 3
        printf("\n\nQ.3: How many days are in a leap year?");
        printf("\n(1)364    (2)365   (3)366");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (3 == ans)
        {
            score = score + 1;
        }
    }

    // Above 18 and under 100 female

    if ((age >= 18 && age <= 100) && (gender == 'F' || gender == 'f'))
    {
        // Question 1
        printf("\nQ.1: Which city is the capital of India?");
        printf("\n(1) Mumbai  (2) New Delhi  (3) Pune");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (2 == ans)
        {
            score = score + 1;
        }
        // Question 2
        printf("\n\nQ.2: How many minutes are in 2.5 hours?");
        printf("\n(1)120  (2)150  (3)180");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (2 == ans)
        {
            score = score + 1;
        }
        // Question 3
        printf("\n\nQ.3: Which vitamin do we mainly get from sunlight?");
        printf("\n(1) Vitamin A  (2) Vitamin C  (3) Vitamin D");
        printf("\nAnswer = ");
        scanf("%d", &ans);
        if (3 == ans)
        {
            score = score + 1;
        }
    }

    // Final Conclusion

    if (score == 3)
    {
        printf("\n\nAwesome! All 3 answers are correct, ");
    }
    else if (score == 2)
    {
        printf("\n\nGood job! 2 out of 3 answers are correct, ");
    }
    else if (score == 1)
    {
        printf("\n\nNice try! Only 1 answer is correct, ");
    }
    else
    {
        printf("\n\nOops! None of your answers are correct.");
        printf("\nBetter luck next time!");
    }

    if (gender == 'm' || gender == 'M')
    {
        printf("Bhai.");
        printf("\n\n");
    }
    else if (gender == 'F' || gender == 'f')
    {
        printf("Ben.");
        printf("\n\n");
    }

    return 0;
}