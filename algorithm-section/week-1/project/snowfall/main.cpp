#include <iostream>
#include <cstdlib>
#include <ctime>
#include <chrono>
#include <thread>
#include <string>


int main(){
    srand(time(nullptr)); 

    // Параметнры окна терминала
    const unsigned int height = 24;
    const unsigned int width = 80;

    // Задержка
    const int delay = 100;

    // Виды снега
    char snow_big = '*';
    char snow_small = '.';

    // Массив со снегом
    char snowfall[height][width];

    // Заполнение массива пробелами
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            snowfall[i][j] = ' ';
        }
    }


    // Основной цикл отрисовки
    while(true){
        // Отрисовка движения падения (сдвиг снизу вверх)
        for(int i = height - 1; i > 0 ; i--){
            for(int j = 1; j < width; j++){
                snowfall[i][j] = snowfall[i - 1][j];
            }
        }

        // Генерация нового снега
        for (int j = 0; j < width; j++) {
            int chance = rand() % 100;

            if (chance < 5)
                snowfall[0][j] = snow_big;
            else if (chance < 15)
                snowfall[0][j] = snow_small;
            else
                snowfall[0][j] = ' ';
        }


        // Возвращение курсора в начало терминала
        std::string frame = "\033[H";

        for (int i = 0; i < height; i++) {
            for (int j = 0; j < width; j++) {
                frame += snowfall[i][j];
            }

            if (i < height - 1)
                frame += '\n';
        }
        std::cout << frame << std::flush;
        std::this_thread::sleep_for(std::chrono::milliseconds(delay));
    }

    return 0;
}