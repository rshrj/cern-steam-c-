function(add_runnable name source)
  add_executable(${name} ${source})
  add_custom_target(run_${name} 
    COMMAND $<TARGET_FILE:${name}>
  )
endfunction()

add_runnable(hist main.cpp)