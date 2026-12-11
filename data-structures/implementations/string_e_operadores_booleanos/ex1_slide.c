
void copia(char str1[], char str2[]) {
    int t;    

    for (t = 0; str1[t] != '\0'; t++) {
        str2[t] = str1[t];
    }

    str2[t] = '\0';
}