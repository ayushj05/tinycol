add_subdirectory(googletest)
set(BENCHMARK_ENABLE_TESTING OFF)   # Prevents google-benchmark's own tests from running
add_subdirectory(googlebench)
