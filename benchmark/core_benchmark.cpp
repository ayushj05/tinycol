#include <benchmark/benchmark.h>
#include "src/core.h"

static void BM_CoreRun(benchmark::State& state) {
  tinycol::Core core;
  
  for (auto _ : state) {
    core.run();
  }
}

BENCHMARK(BM_CoreRun);

BENCHMARK_MAIN();
