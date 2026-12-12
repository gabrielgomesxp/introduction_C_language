#include <stdio.h>
#include <string.h>

#define MAX_WORD 64 // maximo de caractere por palavras
#define MAX_SENTENCE 512 // maximo de caractere por frase

int main(){
	
	// phrase 0
	printf("Hi there!\n");
	char botName[MAX_WORD] = "teacherBot" ;
	
//-----------------------------
	
	// phrase 1
	printf("My name is %s\n", botName);
	char subject[MAX_WORD] = "Linguagem C";
	char topic[MAX_WORD] = "Strings";
	
//-----------------------------
	
	// phrase 2
	char sentence[MAX_SENTENCE]; 
	snprintf(sentence, sizeof(sentence), "Today, you will learn about '%s' in '%s'", subject, topic);
	/* --- SINTAXE: 
		int snprintf(char *destino, size_t tamanho_max, const char *formato, ...);
	
		--- explicação:
		snprintf é uma função da biblioteca <stdio.h> usada para formatar um texto (exatamente como o printf) 
		e salvá-lo dentro de uma variável (string) na memória, em vez de exibi-lo na tela.
	*/
	printf("%s\n", sentence);

//-----------------------------

	// phrase 3
	char strLengthIntro[MAX_SENTENCE];
	snprintf(strLengthIntro, sizeof(strLengthIntro), "Here is an example of using the length property on the word '%s'", subject);
	printf("%s\n", strLengthIntro);
		// phrase 3.a
		// contagem de caracteres na variavel subject
		size_t sizeSubject = strlen(subject);
		printf("'%zu'\n", sizeSubject);
		
//-----------------------------
	
	// phrase 4
	printf("Here is an example of using the length property on the word '%s'\n", topic);
		// phrase 5.a
		// contagem de caracteres variavel topic
		size_t sizeTopic = strlen(topic);
		printf("'%zu'\n", sizeTopic);
	
//-----------------------------
	
	// phrase 5
	printf("Here is an exemplo of acessing the first letter in the word '%s'\n", subject);
	printf("'%c'\n", subject[0]);
	
//-----------------------------

	// phrase 6
	printf("Here is an exemplo of acessing the second letter in the word '%s'\n", subject);
	printf("'%c'\n", subject[1]);
	
//-----------------------------

	// phrase 7
	printf("Here is an exemplo of acessing the last letter in the word '%s'\n", subject);
	// contagem da ultima letra da palavra
		size_t lastWordSubject = strlen(subject);
		// Acessando a ultima palavra da variavel subject
		if (lastWordSubject > 0) {
			char lastWord = subject[lastWordSubject - 1];
			printf("'%c'\n", lastWord);
		}

//-----------------------------
	// phrase 8
	
	
return 0;
}