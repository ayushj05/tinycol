#pragma once
#include <cstdint>

namespace tinycol {

enum State : uint8_t {
  IDLE = 0x00,
  RUNNING = 0x01
};

class Core {
  State state = IDLE;

public:
  State getState() const { return state; }
  void run();
};

}
