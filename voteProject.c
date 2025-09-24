#include <stdio.h>
#include <stdlib.h>
#define TRUE 1

int main()
{
    int bjp = 0, congress = 0, aap = 0, difference1 = 0, difference2 = 0;
    int vote = 0, count = 0;

    while (TRUE)
    {
        system("clear");

        printf("\n\tVoting Candidates:");
        printf("\n\t1. Bhartiya Janta Party ");
        printf("\n\t2. Congress ");
        printf("\n\t3. Aam Admi Party ");
        printf("\n\t4. Exit ");
        printf("\n\tHappy Voting!");
        printf("\n\n\tCast Your Vote (Attempt %d of 3): ", count + 1);
        scanf("%d", &vote);

        if (vote == 1)
        {
            bjp++;
            printf("\n\tThank you for voting!\n");
            count = 0;
        }
        else if (vote == 2)
        {
            congress++;
            printf("\n\tThank you for voting!\n");
            count = 0;
        }
        else if (vote == 3)
        {
            aap++;
            printf("\n\tThank you for voting !\n");
            count = 0;
        }

        else if (vote == 4)
        {
            printf("\n\tCurrent Vote Count:");
            printf("\n\tBJP: %d", bjp);
            printf("\n\tCongress: %d", congress);
            printf("\n\tAAP: %d\n", aap);

            if (bjp > congress)
            {
                if (congress > aap)
                {
                    difference1 = bjp - congress;
                    difference2 = congress - aap;

                    printf("BJP won by %d votes\n", difference1);
                    printf("Congress came 2nd with a difference of %d votes\n", difference2);
                }
                else if (aap > congress)
                {
                    if (bjp > aap)
                    {
                        difference1 = bjp - aap;
                        difference2 = aap - congress;

                        printf("\n\tBJP won by %d votes\n", difference1);
                        printf("\n\tAAP came 2nd with a difference of %d votes\n", difference2);
                    }
                    else if (aap > bjp)
                    {
                        difference1 = aap - bjp;
                        difference2 = bjp - congress;

                        printf("\n\tAAP won by %d votes\n", difference1);
                        printf("\n\tBJP came 2nd with a difference of %d votes\n", difference2);
                    }
                    else
                    {
                        difference1 = aap - congress;

                        printf("\n\tBJP and AAP tied for 1st place with %d more votes than Congress\n", difference1);
                    }
                }
                else
                {
                    difference1 = bjp - aap;

                    printf("\n\tBJP won by %d votes\n", difference1);
                    printf("\n\tCongress and AAP scored equal votes\n");
                }
            }
            else if (congress > bjp)
            {
                if (congress > aap)
                {
                    if (bjp > aap)
                    {
                        difference1 = congress - bjp;
                        difference2 = bjp - aap;

                        printf("\n\tCongress won by %d votes\n", difference1);
                        printf("\n\tBJP came 2nd with a difference of %d votes\n", difference2);
                    }
                    else if (aap > bjp)
                    {
                        difference1 = congress - aap;
                        difference2 = aap - bjp;

                        printf("\n\tCongress won by %d votes\n", difference1);
                        printf("\n\tAAP came 2nd with a difference of %d votes\n", difference2);
                    }
                    else
                    {
                        difference1 = congress - bjp;

                        printf("\n\tCongress won by %d votes\n", difference1);
                        printf("\n\tBJP and AAP scored equal votes\n");
                    }
                }
                else if (aap > congress)
                {
                    difference1 = aap - congress;
                    difference2 = congress - bjp;

                    printf("\n\tAAP won by %d votes\n", difference1);
                    printf("\n\tCongress came 2nd with a difference of %d votes\n", difference2);
                }
                else
                {
                    difference1 = congress - bjp;

                    printf("\n\tCongress and AAP tied for 1st place with %d more votes than BJP\n", difference1);
                }
            }
            else
            {
                if (congress > aap)
                {
                    difference1 = congress - aap;

                    printf("\n\tBJP and Congress tied for 1st place with %d more votes than AAP\n", difference1);
                }
                else if (aap > congress)
                {
                    difference1 = aap - congress;

                    printf("\n\tAAP won by %d votes\n", difference1);
                    printf("\n\tBJP and Congress scored equal votes\n");
                }
                else
                {
                    printf("\n\tAll three parties scored equal votes\n");
                }
            }

            printf("\n\tVOTING HAS BEEN ENDED");
            break;
        }
        else
        {
            count++;
            printf("\n\tInvalid vote.\n");

            if (count >= 3)
            {
                printf("\tYour vote has been cancelled after 3 invalid attempts.\n");

                count = 0;
                continue;
            }
        }
    }
}
