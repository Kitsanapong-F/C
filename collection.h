#ifndef COLLECTION_H
#define COLLECTION_H

#include <stdbool.h>

typedef struct {
    int *data;     // เปลี่ยนจาก int data[5] เป็น Pointer เพื่อชี้ไปหากล่อง Memory ที่จะจองเพิ่มลดได้
    int count;     // จำนวนข้อมูลที่มีอยู่จริง ณ ปัจจุบัน
    int capacity;  // ความจุสูงสุดของกล่อง ณ ปัจจุบัน (เริ่มต้นให้เป็น 5)
} Collection;

void initCollection(Collection *c);
bool isFull(Collection *c);
bool isEmpty(Collection *c);
int size(Collection *c);
void add(Collection *c, int value);
int removeAt(Collection *c, int index);
void showAll(Collection *c);
void freeCollection(Collection *c); // ฟังก์ชันใหม่: จำเป็นมากใน C เพื่อคืน Memory ให้ระบบ

#endif