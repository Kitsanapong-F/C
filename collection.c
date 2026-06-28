#include <stdio.h>
#include <stdlib.h> // ⚠️ ต้อง include ตัวนี้เพิ่มเพื่อใช้ malloc, realloc, free
#include "collection.h"

void initCollection(Collection *c) {
    c->capacity = 5; // กำหนดความจุเริ่มต้นเป็น 5
    c->count = 0;
    
    // 1. ใช้ malloc ในการจองพื้นที่เริ่มต้นขนาด 5 ช่อง
    // [เติมโค้ดตรงนี้] เช่น c->data = (int*)malloc( ... );
    c->data = (int*) malloc(5 * sizeof(int));
}

bool isFull(Collection *c) {
    // 2. เปลี่ยนเงื่อนไข จากเดิมเทียบกับเลข 5 ให้เทียบกับตัวแปรอะไรแทน?
    return c->count == c->capacity; 
}

void add(Collection *c, int value) {
    if (isFull(c)) {
        c->capacity = c->capacity * 2;
        
        printf("Resizing array to %d\n", c->capacity);
        
        c->data = (int*) realloc(c->data, c->capacity * sizeof(int));
    }
    
    // ใส่ข้อมูลลงไปในคลังตามปกติ
    c->data[c->count] = value;
    c->count++;
}

void freeCollection(Collection *c) {
    // 4. เมื่อใช้ชีวิตเสร็จแล้ว ต้องคืนพื้นที่ Heap เสมอเพื่อไม่ให้เกิด Memory Leak
    // [เติมโค้ดตรงนี้] ใช้คำสั่ง free( ... ); กับตัวแปรที่ไปจองมา
    free(c->data);
}

// ฟังก์ชันอื่นๆ เช่น isEmpty, size, removeAt, showAll ใช้ลอจิกเดิมของคุณได้เลยครับ!
bool isEmpty(Collection *c) {
    return c->count == 0;
}

int size(Collection *c) {
    return c->count;
}

int removeAt(Collection *c, int index) {
    int temp = -1;
    if (!isEmpty(c) && index >= 0 && index < c->count) {
        temp = c->data[index];
        c->data[index] = c->data[c->count - 1];
        c->count--;
    }
    return temp;
}

void showAll(Collection *c) {
    for (int i = 0; i < c->count; i++) {
        printf("%d\n", c->data[i]);
    }
}