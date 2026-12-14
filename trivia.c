#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "questions.h"
#include "header.h"
#include <unistd.h>


int main(){
	srand(time(NULL));

	int correct = 0;
	int curQ = 1; // Start on the first question

	int usedQuestions[questionCount];
	for(int i = 0; i < questionCount; i++) usedQuestions[i] = 0;

	int qLimit;
	char ans;

	printf("How many questions do you want? ");
	scanf("%d", &qLimit);

	if(qLimit < 1){ puts("Invalid!"); return -1; }
	if(qLimit > questionCount){ puts("I don't have that many questions!"); return -1; }


	puts("\nAlright, here is your first question!");

	// QUESTION HERE
	while(curQ <= qLimit){
		// Establish new question but make sure question hasn't been used
		int qIndex = rand() % questionCount;
		while(usedQuestions[qIndex] == 1){ qIndex = rand() % questionCount; }

		usedQuestions[qIndex] = 1;

        	printf("%s\n", questions[qIndex].question);
        	printf("[a] %s\n[b] %s\n[c] %s\n[d] %s\n\n", questions[qIndex].opt1, questions[qIndex].opt2, questions[qIndex].opt3, questions[qIndex].opt4);
		curQ += 1;

		// USER ANSWER
		printf("Your Answer: ");
		scanf(" %c", &ans);

		// COMPARE ANSWER

		correct += compareAns(ans, questions[qIndex].correctAns);
	}

	puts("Calculating final answer...");
	sleep(1);

	// AFTER AMOUNT OF QUESTIONS, GIVE FINAL TOTAL
	printf("\nYou got %d out of %d right! That's %d percent!\n", correct, qLimit, (correct*100) / (qLimit) );

	if(correct == 0) { puts("You got none of them correct! Study up!"); }

}
