function(add_runnable name)
  add_executable(${name} git ad${ARGN})
  add_custom_target(run_${name} 
    COMMAND $<TARGET_FILE:${name}>
  )
endfunction()

add_runnable(hist main.cpp)