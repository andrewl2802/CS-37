#include <iostream>

int main() {

  for (int x = 1; x <= 9; x++) {
    for (int x_2 = 1; x_2 <= 9; x_2++) {
      if (x_2 != x) {
        for (int x_3 = 1; x_3 <= 9; x_3++) {
          if (x_3 != x && x_3 != x_2) {
            for (int x_4 = 1; x_4 <= 9; x_4++) {
              if (x_4 != x && x_4 != x_2 && x_4 != x_3) {
                for (int x_5 = 1; x_5 <= 9; x_5++) {
                  if (x_5 != x && x_5 != x_2 && x_5 != x_3 && x_5 != x_4) {
                    for (int x_6 = 1; x_6 <= 9; x_6++) {
                      if (x_6 != x && x_6 != x_2 && x_6 != x_3 && x_6 != x_4 && x_6 != x_5) {
                        for (int x_7 = 1; x_7 <= 9; x_7++) {
                          if (x_7 != x && x_7 != x_2 && x_7 != x_3 && x_7 != x_4 && x_7 != x_5 && x_7 != x_6) {
                            for (int x_8 = 1; x_8 <= 9; x_8++) {
                              if (x_8 != x && x_8 != x_2 && x_8 != x_3 && x_8 != x_4 && x_8 != x_5 && x_8 != x_6 && x_8 != x_7) {
                                for (int x_9 = 1; x_9 <= 9; x_9++) {
                                  if (x_9 != x && x_9 != x_2 && x_9 != x_3 && x_9 != x_4 && x_9 != x_5 && x_9 != x_6 && x_9 != x_7 && x_9 != x_8) {

                                    int row_1 = (x * 10) + x_2;
                                    int row_2 = x_3;
                                    int row_3 = (x_4 * 10) + x_5;
                                    int row_4 = (x_6 * 10) + x_7;
                                    int row_5 = (x_8 * 10) + x_9;

                                    if (row_1 * row_2 == row_3 && row_3 + row_4 == row_5) {
                                      std::cout << row_1 << std::endl;
                                      std::cout << "x " << row_2 << std::endl;
                                      std::cout << "----" << std::endl;
                                      std::cout << row_3 << std::endl;
                                      std::cout << "+ " << row_4 << std::endl;
                                      std::cout << "----" << std::endl;
                                      std::cout << row_5 << std::endl;
                                      std::cout << std::endl;
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }

  return 0;
}