#ifndef GRID_H_
#define GRID_H_

#include <vector>
#include <iostream>

template <typename T>
class Grid {
    private:

    std::vector<T> items;
    int rows;
    int cols;

    public:

    Grid(int rows, int cols) : rows(rows), cols(cols) {
        items.resize(rows * cols);

        for (int i = 0; i < rows * cols; i ++) {
            items[i] = nullptr;
        }
    }

    T& operator()(int i, int j){
        return items[i * this->cols + j];
    }

    void print_grid(){
        for (int i = 0; i < rows; i++) {
            for (int j = 0; j < cols; j++) {
                std::cout << this->operator()(i, j) << " ";
            }
            std::cout << std::endl;
        }
    }

};

#endif
