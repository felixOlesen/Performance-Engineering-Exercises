#pragma once
#include <iostream>
#include <cstdint>
#include <string>
#include <array>

void hello_world();

class SudokuBoard {
private:
  std::array<uint8_t, 81> grid_{};
  uint16_t rowMasks_[9]{};
  uint16_t colMasks_[9]{};
  uint16_t boxMasks_[9]{};


public:
  SudokuBoard();
  explicit SudokuBoard(const std::string& s);

  ~SudokuBoard();


};
