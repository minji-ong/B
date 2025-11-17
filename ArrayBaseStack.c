#include <stdio.h>
#include <stdlib.h>
#include "ArrayBaseStack.h"

// 스택 초기화 함수
void StackInit(Stack * pstack)
{
	pstack->topIndex = -1;   // 스택이 비어 있음을 의미 (-1이면 아무 데이터 없음)
}

// 스택이 비었는지 확인
int SIsEmpty(Stack * pstack)
{
	if(pstack->topIndex == -1)
		return TRUE;          // 비어 있음
	else
		return FALSE;         // 비어 있지 않음
}

// 스택에 데이터 추가 (push)
void SPush(Stack * pstack, Data data)
{
	pstack->topIndex += 1;                   // top 인덱스를 하나 증가시킴
	pstack->stackArr[pstack->topIndex] = data; // 새로운 데이터 저장
}

// 스택에서 데이터 꺼내기 (pop)
Data SPop(Stack * pstack)
{
	int rIdx;

	if(SIsEmpty(pstack))  // 스택이 비어 있으면 에러 처리
	{
		printf("Stack Memory Error!");
		exit(-1);
	}

	rIdx = pstack->topIndex;    // 현재 top 인덱스 저장
	pstack->topIndex -= 1;      // top을 하나 감소시킴 (데이터 제거 효과)

	return pstack->stackArr[rIdx];  // 꺼낸 데이터 반환
}

// 스택의 최상단 데이터 확인 (peek)
Data SPeek(Stack * pstack)
{
	if(SIsEmpty(pstack))  // 스택이 비어 있으면 에러 처리
	{
		printf("Stack Memory Error!");
		exit(-1);
	}

	return pstack->stackArr[pstack->topIndex]; // top 위치의 데이터 반환
}
int main(void)
{
	// Stack의 생성 및 초기화 ///////
	Stack stack;
	StackInit(&stack);

	// 데이터 넣기 ///////
	SPush(&stack, 1);  SPush(&stack, 2);
	SPush(&stack, 3);  SPush(&stack, 4);
	SPush(&stack, 5);

	// 데이터 꺼내기 ///////
	while(!SIsEmpty(&stack))
		printf("%d ", SPop(&stack)); 

	return 0;
}
#ifndef __AB_STACK_H__
#define __AB_STACK_H__    // 헤더 파일 중복 포함 방지용 매크로

#define TRUE	1
#define FALSE	0
#define STACK_LEN	100   // 스택의 최대 크기 (배열 길이)

typedef int Data;          // 스택에 저장할 데이터 형식 정의 (여기서는 int)

// 배열 기반 스택 구조체 정의
typedef struct _arrayStack
{
	Data stackArr[STACK_LEN]; // 스택 데이터를 저장할 배열
	int topIndex;             // 현재 스택의 top 인덱스 (비어 있으면 -1)
} ArrayStack;

// ArrayStack을 Stack이라는 별칭으로 사용
typedef ArrayStack Stack;

// 스택 관련 함수 선언부
void StackInit(Stack * pstack);   // 스택 초기화
int SIsEmpty(Stack * pstack);     // 스택이 비었는지 확인

void SPush(Stack * pstack, Data data); // 데이터 푸시
Data SPop(Stack * pstack);             // 데이터 팝
Data SPeek(Stack * pstack);            // 최상단 데이터 확인

#endif

