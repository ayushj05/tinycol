#include <gtest/gtest.h>
#include "src/core.h"

TEST(CoreTest, TrivialRunTest) {
  tinycol::Core core;
  core.run();
  ASSERT_EQ(core.getState(), tinycol::State::RUNNING);
}
