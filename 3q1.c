#include <stdio.h>

int main() {
    char ch = 'a';
    do {
        printf("%c ", ch);
        ch = ch += 4;
    } while (ch <= 'z');

    return 0;
}


// echo "# PR-3-LOOPER" >> README.md
// git init
// git add README.md
// git commit -m "first commit"
// git branch -M main
// git remote add origin https://github.com/DK101123/PR-3-LOOPER.git
// git push -u origin main