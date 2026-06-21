find_package(Git QUIET)

if(GIT_FOUND)
  execute_process(COMMAND ${GIT_EXECUTABLE} submodule update --init --recursive
                  WORKING_DIRECTORY ${CMAKE_CURRENT_SOURCE_DIR}
                  RESULT_VARIABLE RETURN_CODE)

  if(NOT RETURN_CODE EQUAL "0")
    message(WARNING "Git command failed while updating submodules")
    return()
  endif()

  message(STATUS "Git submodules updated successfully")
endif()
