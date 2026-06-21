if(BUILD_TESTING)
  add_executable(core_test core_test.cpp)
  target_link_libraries(core_test PRIVATE GTest::gtest_main tinycol_core cxx_setup)

  include(GoogleTest)
  gtest_discover_tests(core_test)
endif()
