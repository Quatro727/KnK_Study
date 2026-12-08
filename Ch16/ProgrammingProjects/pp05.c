#include <stdio.h>

int main(void)
{
    struct flight_time {
        int departure;
        int arrival;
    };
    int input_hour, input_minute, total, i, diff, min;

    //Get input hour and minute from user
    printf("Enter a 24_hour: ");
    scanf("%d:%d", &input_hour, &input_minute);

    struct flight_time f1[8] = { 
        {480, 616},     {583, 712},
        {679, 813},     {767, 900},
        {840, 968},     {945, 1075},
        {1140, 1280},   {1305, 1438}
    };
    struct flight_time answer;

    total = (input_hour * 60) + input_minute;

    min = total - f1[0].departure;
    if (min < 0)
        min = (-min);
    for (i = 1; i < 8; i++) {
        diff = total - f1[i].departure;
        if (diff < 0)
            diff = (-diff);

        if (min > diff) {
            min = diff;
            answer.departure = f1[i].departure;
            answer.arrival = f1[i].arrival;
        }
    }
    
    printf("Closest departure time is %02d:%02d, arriving at %02d:%02d.\n", answer.departure/60, answer.departure % 60, answer.arrival / 60, answer.arrival % 60);


    return 0;
}
