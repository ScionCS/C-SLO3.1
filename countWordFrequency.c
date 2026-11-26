#include <stdio.h>
#include <string.h>

int countWordFrequency(const char *sentence, const char *targetWord) {
    char temp[1000];
    strcpy(temp, sentence);

    int count = 0;
    const char *delimiters = " \t\n.,!?;:\"()";

    char *token = strtok(temp, delimiters);

    while (token != NULL) {
        if (strcmp(token, targetWord) == 0) {
            count++;
        }
        token = strtok(NULL, delimiters);
    }

    return count;
}

int main() {
    char sentence[1000];
    char word[100];

    printf("Enter a sentence: ");
    fgets(sentence, sizeof(sentence), stdin);
    sentence[strcspn(sentence, "\n")] = '\0';

    printf("Enter the word to search: ");
    scanf("%99s", word);

    int frequency = countWordFrequency(sentence, word);

    printf("The word \"%s\" appears %d time(s) in the sentence.\n", word, frequency);

    return 0;
}
