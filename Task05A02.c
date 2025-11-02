#include <stdio.h>
#include <string.h>
void encode(){
    int n=1000,len;
    char messages[n],reverse[n];
    fgets(messages,n,stdin);
    fgets(messages,n,stdin);
    len = strlen(messages);
    if(messages[len-1]=='\n'){
        messages[len-1]='\0';
        len--; 
    }
    for(int i=0;i<len;i++)
        reverse[i]=messages[len-1-i];
    for(int i=0;i<len;i++)
        reverse[i]=reverse[i]^18;
    printf("Plain Text Message: %s\n", messages);
    printf("Encoded Message: %s\n",reverse);
}
void decode(){
    int n=1000,len;
    char messages[n],reverse[n];
    fgets(reverse,n,stdin);
    fgets(reverse,n,stdin);
    len=strlen(reverse);
    if(reverse[len-1]=='\n'){
        reverse[len-1]='\0';
        len--;
    }
    for(int i=0;i<len;i++)
        reverse[i]=reverse[i]^18;
    for(int i=0;i<len;i++)
        messages[i]=reverse[len-1-i];
    messages[len]='\0';
    printf("Decoded Message: %s\n", reverse);
    printf("Plain Text Message: %s\n", messages);
}

int main(){
	char choice;
	while(1){
		printf("Enter E To Encode Messages, D To Decode Messages And S To Exit Program:\n");
		scanf("%c",&choice);
		if(choice=='E'){
			printf("Enter Plain Messages: ");
			encode();
		}
		else if(choice=='D'){
			printf("Enter Decode Messages: ");
			decode();
		}
		else if(choice=='S'){
			printf("Exiting....");
			return 0;
		}
		else
			printf("Invalid Choice\n");

	}
	return 0;
}