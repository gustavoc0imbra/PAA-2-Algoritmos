#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

typedef int StudentKey;

typedef struct Student {
    StudentKey id;
    char name[50];
};

int findById(struct Student *students, StudentKey id, int max);
int findNumber(int *numbers, int number, int max);
void showStudents(struct Student *students);
void generateNumberArray(int *array, int max);
void showNumbers(int *numbers);

int main() {
    struct Student students[] = {
        {1, "Gustavo"},
        {2, "Matheus"},
        {3, "Leonardo"},
        {4, "Teste"},
        {5, "Ana"},
        {6, "Bruno"},
        {7, "Carla"},
        {8, "Daniel"},
        {9, "Eduarda"},
        {10, "Felipe"},
        {11, "Gabriela"},
        {12, "Henrique"},
        {13, "Ingrid"},
        {14, "Joao"},
        {15, "Kelly"},
        {16, "Lucas"},
        {17, "Maria"},
        {18, "Nuno"},
        {19, "Olivia"},
        {20, "Pedro"}
    };

    int *numbers;
    int numberArraySize = 0;

    printf("Informe o tamanho do array de numeros:");
    scanf("%d", &numberArraySize);

    numbers = malloc(sizeof(int) * numberArraySize);

    generateNumberArray(numbers, numberArraySize);

    showNumbers(numbers);

    int numberToSearch = 0;
    printf("Digite um numero para buscar:");
    scanf("%d", &numberToSearch);

    int find = findNumber(numbers, numberToSearch, numberArraySize);

    printf("\n");

    if(find == -1) {
        printf("Nao foi encontrado o numero alvo. {%d}", numberToSearch);
    }else {
        printf("Achou o numero alvo: {%d}\n", find);
    }

    free(numbers);

    system("pause");
    system("cls");

    int id;
    showStudents(students);
    printf("Escolha um id para busca:");
    fflush(stdin);
    scanf("%d", &id);

    find = findById(&students, id, 20);

    if(find == -1) {
        printf("Nao foi encontrado o numero alvo. {%d}", find);
    }else {
        printf("Achou o estudante com id: {%d}\n", students[find].id);
        printf("Nome:%s", students[find].name);
    }

    return 0;
}

void showStudents(struct Student *students) {
    printf("Exibindo estudantes cadastrados:\n");
    for(int i = 0; i < 20; i++) {
        printf("------------------------\n");
        printf("Id: %d", students[i].id);
        printf("\n");
        printf("Nome: %s", students[i].name);
        printf("\n");
        printf("------------------------\n");
    }
    printf("\n");
}

int findById(struct Student *students, StudentKey id, int max) {
    int start = 0;
    int finish = max - 1;
    int iterations = 1;

    while(start <= finish) {
        int middle = (int) (start + finish) / 2;

        if(students[middle].id == id) {
            printf("Foi preciso: %d iteracoes para achar o objeto alvo\nLog(%d;2)=~%2f", iterations, max, log2(max));
            return middle;
        }

        if(students[middle].id < id) {
            start = middle + 1;
        }else {
            finish = middle - 1;
        }

        iterations++;
    }

    return -1;
}

void generateNumberArray(int *array, int max)
{
    for (int i = 0; i < max; i++)
    {
        array[i] = i+1;
    }
}

int findNumber(int *numbers, int number, int max) {
    int start = 0;
    int finish = max - 1;
    int iterations = 1;

    while(start <= finish) {
        int middle = (int) (start + finish) / 2;

        if(numbers[middle] == number) {
            printf("Foi preciso: %d iteracoes para achar o objeto alvo\nLog(%d;2)=~%2f", iterations, max, log2(max));
            return numbers[middle];
        }

        if(numbers[middle] < number) {
            start = middle + 1;
        }else {
            finish = middle - 1;
        }

        iterations++;
    }

    return -1;
}

void showNumbers(int *numbers) {
    printf("Exibindo os 20 primeiros numeros para provar que esta ordernado:\n");
    for(int i = 0; i < 20; i++) {
        printf("%d, ", numbers[i]);
    }
    printf("\n");
}
