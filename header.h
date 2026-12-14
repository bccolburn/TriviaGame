#ifndef TRIVIA_H
#define TRIVIA_H

struct question {
	char *question;
	char *opt1;
	char *opt2;
	char *opt3;
	char *opt4;
	char correctAns;
};

int compareAns(char a, char b);

extern struct question questions[];
extern int questionCount;

#endif
