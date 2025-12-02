#include <stdio.h>
double answer[2002];
int main() {

    double single_prince = 0, every = 0, total = 0;
    int count = 0;
    while (1) {
        count++;
        char type;
        int amount;
        double w, h, l;
        scanf("%c %d %lf %lf %lf %lf", &type, &amount, &w, &h, &l);
        if (type == 'T') {
            break;
        }
        if (type == 'P') {
            single_prince = 0.89;
        }
        if (type == 'F') {
            single_prince = 1.09;
        }
        if (type == 'C') {
            single_prince = 2.26;
        }
        if (type == 'M') {
            single_prince = 4.50;
        }
        if (type == 'O') {
            single_prince = 3.10;
        }
        every = (single_prince * (w * h * l) / 12) * amount;

        answer[count] = every;
        total += answer[count];
    }

    for (int i = 1; i <= count; i++) {
        printf("%.2lf\n", answer[i]);
    }
    printf("%¡£2lf", total);

    return 0;
}
