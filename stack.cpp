#include "stack.h"
#include <iostream>
#include <string>

void initStack(Stack& st) {
    st.top = nullptr;
    st.size = 0;
}

void push(Stack& st, const std::string& val) {     // добавление на вершину (push)
    StackNode* n = new StackNode{val, st.top};
    st.top = n;
    ++st.size;
}

std::string pop(Stack& st, bool* ok = nullptr) {    // извлечение с вершины (pop) — возвращает элемент
    if (!st.top) {                                  // стек пуст
        if (ok) *ok = false;
        return "";
    }
    StackNode* tmp = st.top;
    std::string val = tmp->data;                    // запоминаем значение до удаления узла
    st.top = st.top->next;
    delete tmp;
    --st.size;
    if (ok) *ok = true;
    return val;
}


std::string peek(const Stack& st) {      // получение значения вершины без удаления (peek)
    return (st.top) ? st.top->data : " ";
}

void readStack(const Stack& st) {   // вывод всех элементов стека (от вершины к низу)
    StackNode* cur = st.top;
    while (cur) {
        std::cout << cur->data << " ";
        cur = cur->next;
    }
    std::cout << "\n";
}

void destroyStack(Stack& st) {
    while (st.top) {
        StackNode* tmp = st.top;
        st.top = st.top->next;
        delete tmp;
    }
    st.size = 0;
}
