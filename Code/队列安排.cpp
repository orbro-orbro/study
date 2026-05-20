#include <stdio.h>
#include <stdlib.h>

typedef struct Student {
    int num;
    struct Student* prev;
    struct Student* next;
} Student, * Stu;

Stu* Node; // 全局指针数组

int main() {
    int N;
    scanf("%d", &N);

    // 修正1: 分配指针数组，不是结构体数组！
    Node = (Stu*)malloc((N + 1) * sizeof(Stu));

    // 创建头尾哨兵
    Stu Head = (Stu)malloc(sizeof(Student));
    Stu Tail = (Stu)malloc(sizeof(Student));
    Head->next = Tail;
    Head->prev = NULL;
    Tail->prev = Head;
    Tail->next = NULL;

    // 初始化1号学生
    Stu p1 = (Stu)malloc(sizeof(Student));
    p1->num = 1;
    p1->prev = Head;
    p1->next = Tail;
    Head->next = p1;
    Tail->prev = p1;
    Node[1] = p1;

    // 插入2~N
    for (int i = 2; i <= N; i++) {
        int k, q;
        scanf("%d %d", &k, &q);
        Stu target = Node[k];
        Stu newNode = (Stu)malloc(sizeof(Student));
        newNode->num = i;
        Node[i] = newNode;

        if (q == 0) { // 插入到k左边
            // 找到k的前驱
            Stu before = target->prev;
            before->next = newNode;
            newNode->prev = before;
            newNode->next = target;
            target->prev = newNode;
        }
        else { // q == 1，插入到k右边
            Stu after = target->next;
            target->next = newNode;
            newNode->prev = target;
            newNode->next = after;
            after->prev = newNode;
        }
    }

    // 删除
    int M;
    scanf("%d", &M);
    for (int i = 0; i < M; i++) {
        int x;
        scanf("%d", &x);
        if (Node[x] != NULL) {
            Stu del = Node[x];
            del->prev->next = del->next;
            del->next->prev = del->prev;
            free(del);
            Node[x] = NULL;
        }
    }

    // 输出
    Stu p = Head->next;
    while (p != Tail) {
        printf("%d ", p->num);
        p = p->next;
    }
    printf("\n");

    free(Node);
    free(Head);
    free(Tail);
    return 0;
}