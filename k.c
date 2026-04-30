#include <stdio.h>
#include <string.h>
#include <stdbool.h>
#define SIZE 10 
typedef struct {
    char buffer[SIZE];
    int h;
    int hh;
    int ct;
} CircularBuffer;
void init(CircularBuffer *cb) {
    cb->h = 0;
    cb->hh = 0;
    cb->ct = 0;
}bool isFull(CircularBuffer *cb) {
    return cb->ct == SIZE;
}
bool isEmpty(CircularBuffer *cb) {
    return cb->ct == 0;
}
void write(CircularBuffer *cb, char data) {
    if (isFull(cb)) {
        return;
    }
    cb->buffer[cb->h] = data;
    cb->h= (cb->h + 1) % SIZE; 
    cb->ct++;
}char read(CircularBuffer *cb) { if (isEmpty(cb)) {
        return '\0';
  }
    char data = cb->buffer[cb->hh];
    cb->hh = (cb->hh + 1) % SIZE; 
    cb->ct--;
    return data;
}

int main() {
 CircularBuffer cb;
 init(&cb);
 char name[100];
 bool hasError = false;
 printf("enter name :");
  scanf("%s", name);
 strcat(name, "CE-ESY");
 for (int i = 0; i < (strlen(name))-1; i++) {
        if (isFull(&cb)) {
            hasError = true;
  break;
        }
        write(&cb,name[i]);
    }
    if (hasError) {
        printf("\nerror (10 chars).\n", SIZE);
 } else {
        printf("result: ");
        while (!isEmpty(&cb)) {
            printf("%c", read(&cb));
        }
        printf("\n  now empty \n");
    }

    return 0;
}