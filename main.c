#include <stdio.h>
#include "collection.h"

int main() {
    Collection c;
    initCollection(&c);

    // ลองใส่ข้อมูล 7 ตัว (ความจุแรกเริ่มมีแค่ 5 ช่อง)
    add(&c, 10);
    add(&c, 20);
    add(&c, 30);
    add(&c, 40);
    add(&c, 50); // ตัวที่ 5 เต็มพอดี
    add(&c, 60); // ตัวที่ 6 ต้องกระตุ้นให้เกิดการ Auto-resize!
    add(&c, 70);
    add(&c, 80);
    
    printf("Current Size: %d\n", size(&c));
    showAll(&c);

    // เคลียร์หน่วยความจำตอนจบโปรแกรม
    freeCollection(&c);
    return 0;
}