#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main() {

    // card 1 data
    char state1[50];
    char code1[50];
    char city1[50];
    int population1;
    float area1;
    float gdp1;
    int spots1;
    float density1;
    float gdpPerCapita1;

    // card 2 data
    char state2[50];
    char code2[50];
    char city2[50];
    int population2;
    float area2;
    float gdp2;
    int spots2;
    float density2;
    float gdpPerCapita2;

    // I use this variable to read any typed input as text
    // then I convert it to a number using atoi or atof
    char input[100];

    // variables I'll need when comparing the two attributes
    int attribute1;
    int attribute2;
    float value1_card1;
    float value1_card2;
    float value2_card1;
    float value2_card2;
    float total1;
    float total2;

    printf("=== SUPER TRUNFO - CARD REGISTRATION ===\n");

    // reading the first card's data
    printf("\nCard 1 Data:\n");

    printf("\nState: ");
    fflush(stdout);
    fgets(state1, sizeof(state1), stdin);
    state1[strcspn(state1, "\n")] = '\0'; // removing the newline that fgets leaves at the end

    printf("\nCard code: ");
    fflush(stdout);
    fgets(code1, sizeof(code1), stdin);
    code1[strcspn(code1, "\n")] = '\0';

    printf("\nCity name: ");
    fflush(stdout);
    fgets(city1, sizeof(city1), stdin);
    city1[strcspn(city1, "\n")] = '\0';

    printf("\nPopulation: ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    population1 = atoi(input); // converting the text to an integer

    printf("\nArea (km2): ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    area1 = atof(input); // converting the text to a decimal number

    printf("\nGDP (billions of reais): ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    gdp1 = atof(input);

    printf("\nNumber of tourist spots: ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    spots1 = atoi(input);

    // now reading the second card's data
    printf("\nCard 2 Data:\n");

    printf("\nState: ");
    fflush(stdout);
    fgets(state2, sizeof(state2), stdin);
    state2[strcspn(state2, "\n")] = '\0';

    printf("\nCard code: ");
    fflush(stdout);
    fgets(code2, sizeof(code2), stdin);
    code2[strcspn(code2, "\n")] = '\0';

    printf("\nCity name: ");
    fflush(stdout);
    fgets(city2, sizeof(city2), stdin);
    city2[strcspn(city2, "\n")] = '\0';

    printf("\nPopulation: ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    population2 = atoi(input);

    printf("\nArea (km2): ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    area2 = atof(input);

    printf("\nGDP (billions of reais): ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    gdp2 = atof(input);

    printf("\nNumber of tourist spots: ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    spots2 = atoi(input);

    // calculating density: population divided by area
    density1 = population1 / area1;
    density2 = population2 / area2;

    // GDP is in billions, so I multiply by 1 billion before dividing by population
    gdpPerCapita1 = (gdp1 * 1e9f) / population1;
    gdpPerCapita2 = (gdp2 * 1e9f) / population2;

    // displaying the cards on screen
    printf("\n\n===== REGISTERED CARDS =====\n");

    printf("\nCard 1:\n");
    printf("  State: %s\n", state1);
    printf("  Code: %s\n", code1);
    printf("  City: %s\n", city1);
    printf("  Population: %d inhabitants\n", population1);
    printf("  Area: %.2f km2\n", area1);
    printf("  GDP: %.2f billion reais\n", gdp1);
    printf("  Tourist spots: %d\n", spots1);
    printf("  Population density: %.2f inh/km2\n", density1);
    printf("  GDP per capita: %.2f reais/inh\n", gdpPerCapita1);

    printf("\nCard 2:\n");
    printf("  State: %s\n", state2);
    printf("  Code: %s\n", code2);
    printf("  City: %s\n", city2);
    printf("  Population: %d inhabitants\n", population2);
    printf("  Area: %.2f km2\n", area2);
    printf("  GDP: %.2f billion reais\n", gdp2);
    printf("  Tourist spots: %d\n", spots2);
    printf("  Population density: %.2f inh/km2\n", density2);
    printf("  GDP per capita: %.2f reais/inh\n", gdpPerCapita2);

    // now comes the comparison part
    // player 1 chooses the first attribute and player 2 chooses the second
    printf("\n===== CARD COMPARISON =====\n");

    printf("\nChoose the first attribute:\n");
    printf("1 - Population\n");
    printf("2 - Area\n");
    printf("3 - GDP\n");
    printf("4 - Tourist spots\n");
    printf("5 - Population density\n");
    printf("\nOption: ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    attribute1 = atoi(input);

    // the second menu doesn't show the attribute already chosen
    printf("\nChoose the second attribute:\n");
    if (attribute1 != 1) printf("1 - Population\n");
    if (attribute1 != 2) printf("2 - Area\n");
    if (attribute1 != 3) printf("3 - GDP\n");
    if (attribute1 != 4) printf("4 - Tourist spots\n");
    if (attribute1 != 5) printf("5 - Population density\n");
    printf("\nOption: ");
    fflush(stdout);
    fgets(input, sizeof(input), stdin);
    attribute2 = atoi(input);

    // if both attributes are the same, I show an error and stop
    if (attribute1 == attribute2) {
        printf("\nError: you chose the same attribute twice. Ending comparison.\n");
    } else {

        printf("\n===== COMPARISON WITH TWO ATTRIBUTES =====\n");
        printf("\nCard 1 - %s\n", city1);
        printf("Card 2 - %s\n", city2);

        // getting the value of the first attribute for each card
        value1_card1 = 0;
        value1_card2 = 0;

        switch (attribute1) {
            case 1:
                printf("\nFirst attribute: Population\n");
                printf("%s: %d\n", city1, population1);
                printf("%s: %d\n", city2, population2);
                value1_card1 = (float)population1;
                value1_card2 = (float)population2;
                break;
            case 2:
                printf("\nFirst attribute: Area\n");
                printf("%s: %.2f\n", city1, area1);
                printf("%s: %.2f\n", city2, area2);
                value1_card1 = area1;
                value1_card2 = area2;
                break;
            case 3:
                printf("\nFirst attribute: GDP\n");
                printf("%s: %.2f\n", city1, gdp1);
                printf("%s: %.2f\n", city2, gdp2);
                value1_card1 = gdp1;
                value1_card2 = gdp2;
                break;
            case 4:
                printf("\nFirst attribute: Tourist spots\n");
                printf("%s: %d\n", city1, spots1);
                printf("%s: %d\n", city2, spots2);
                value1_card1 = (float)spots1;
                value1_card2 = (float)spots2;
                break;
            case 5:
                // for density, the lower value wins individually
                printf("\nFirst attribute: Population density\n");
                printf("%s: %.2f\n", city1, density1);
                printf("%s: %.2f\n", city2, density2);
                value1_card1 = density1;
                value1_card2 = density2;
                break;
            default:
                printf("\nInvalid option!\n");
                break;
        }

        // now getting the value of the second attribute for each card
        value2_card1 = 0;
        value2_card2 = 0;

        switch (attribute2) {
            case 1:
                printf("\nSecond attribute: Population\n");
                printf("%s: %d\n", city1, population1);
                printf("%s: %d\n", city2, population2);
                value2_card1 = (float)population1;
                value2_card2 = (float)population2;
                break;
            case 2:
                printf("\nSecond attribute: Area\n");
                printf("%s: %.2f\n", city1, area1);
                printf("%s: %.2f\n", city2, area2);
                value2_card1 = area1;
                value2_card2 = area2;
                break;
            case 3:
                printf("\nSecond attribute: GDP\n");
                printf("%s: %.2f\n", city1, gdp1);
                printf("%s: %.2f\n", city2, gdp2);
                value2_card1 = gdp1;
                value2_card2 = gdp2;
                break;
            case 4:
                printf("\nSecond attribute: Tourist spots\n");
                printf("%s: %d\n", city1, spots1);
                printf("%s: %d\n", city2, spots2);
                value2_card1 = (float)spots1;
                value2_card2 = (float)spots2;
                break;
            case 5:
                // density enters with its normal value in the sum
                printf("\nSecond attribute: Population density\n");
                printf("%s: %.2f\n", city1, density1);
                printf("%s: %.2f\n", city2, density2);
                value2_card1 = density1;
                value2_card2 = density2;
                break;
            default:
                printf("\nInvalid option!\n");
                break;
        }

        // summing both attributes for each card to see who has the highest total
        total1 = value1_card1 + value2_card1;
        total2 = value1_card2 + value2_card2;

        printf("\nCard 1 total (%s): %.2f\n", city1, total1);
        printf("Card 2 total (%s): %.2f\n", city2, total2);

        // using the ternary operator to show the winning city's name
        // it works like this: if total1 > total2 show city1, otherwise show city2
        if (total1 != total2) {
            printf("\nResult: %s won!\n", (total1 > total2) ? city1 : city2);
        } else {
            printf("\nResult: Tie!\n");
        }
    }

    return 0;
}
