//
// Created by 정규재 on 4/8/2025.
//
#include <stdlib.h>

#include "memory.h"

void * reallocate(void *pointer, size_t oldSize, size_t newSize) {
    if (newSize == 0) {
        free(pointer);
        return NULL;
    }

    /*
     * oldSize가 0인 경우 -> malloc가 동일
     * oldSize, newSize 둘다 0이 아닌경우 (이전에 할당된 블록의 크기 재조정)
     * -> newSize가 기존 메모리 블록보다 작으면 단순히 블록 크기를 업데이트하고 사용자가 제공한 포인터 그대로 리턴
     * -> newSize가 기존 메모리 블록보다 크면 기존 메모리 블록을 늘리려고 시도
     */
    void* result = realloc(pointer, newSize);

    // 메모리가 부족한 경우
    if (result == NULL) exit(1);
    return result;
}
