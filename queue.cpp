#include "queue.h"
#include <iostream>

void initQueue(Queue& q) {
    q.front = q.rear = nullptr;
    q.size = 0;
}

void push(Queue& q, const std::string& val) {      // добавление в конец
    QueueNode* n = new QueueNode{val, nullptr};
    if (!q.rear) {
        q.front = q.rear = n;   // если очередь пуста, новый узел — и начало, и конец
    } else {
        q.rear->next = n;
        q.rear = n;
    }
    ++q.size;
}

std::string pop(Queue& q, bool* ok) {    // извлечение из начала (pop) — возвращает элемент
    if (!q.front) {                      // очередь пуста
        if (ok) *ok = false;
        return "";
    }
    QueueNode* tmp = q.front;
    std::string val = tmp->data;         // запоминаем значение до удаления узла
    q.front = q.front->next;
    if (!q.front) q.rear = nullptr;      // если очередь стала пустой, обнуляем конец
    delete tmp;
    --q.size;
    if (ok) *ok = true;
    return val;
}


std::string frontVal(const Queue& q) {      // удаление из начала
    return (q.front) ? q.front->data : " ";
}

void readQueue(const Queue& q) {    // получение значения начала без удаления
    QueueNode* cur = q.front;
    while (cur) {
        std::cout << cur->data << " ";
        cur = cur->next;
    }
    std::cout << "\n";
}

void destroyQueue(Queue& q) {       // вывод всех элементов очереди (от начала к концу)
    while (q.front) {
        QueueNode* tmp = q.front;
        q.front = q.front->next;
        delete tmp;
    }
    q.rear = nullptr;
    q.size = 0;
}
