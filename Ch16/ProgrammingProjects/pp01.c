#include <stdio.h>

int main(void)
{
    struct dialing_code {
        char *country;
        int code;
    };
    int code_num, i;

    const struct dialing_code country_codes[] ={
        {"Argentina",            54}, {"Banggladesh",        880},
        {"Brazil",               55}, {"Burma(Myanmar)",      95},
        {"China",                86}, {"Colombia",            57},
        {"Congo, Dem. Rep. of", 243}, {"Egypt",               20},
        {"Ethiopia",            251}, {"France",              33},
        {"Germany",              49}, {"India",               91},
        {"Indonesia",            62}, {"Iran",                98},
        {"Italy",                39}, {"Japan",               81},
        {"Mexico",               52}, {"Nigeria",            234},
        {"Pakistan",             92}, {"Philippines",         63},
        {"Poland",               48}, {"Russia",               7},
        {"South Africa",         27}, {"South Korea",         82},
        {"Spain",                34}, {"Sudan",              249},
        {"Thailand",             66}, {"Turkey",              90},
        {"Ukraine",             380}, {"United Kingdom",      44},
        {"United States",         1}, {"Vietnam",             84}
    };

    printf("Enter a dialing code of country: ");
    scanf("%d", &code_num);

    for (i = 0; i < 31; i++) {
        if (code_num == country_codes[i].code) {
            printf("Corresponding Country: %s\n", country_codes[i].country);
            return 0;
        }
    }
    printf("There is no country corresponding to input code....\n");

    return 0;
}
