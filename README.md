## about

probably only works on x86/64 with GCC.  

two things are measured: cpu clock cycles and real time.  
```
Foo timing
    152912 cycles
    40.4 us
```

## how-to
you need to define `TCE_IMPLEMENTATION` in one of your source files before you include the library.  
```C
#define TCE_IMPLEMENTATION
#include "tce.h"
``` 


## functions
```C
void Tce_set_timestamp(void);
void Tce_print_time(char* label);
```
the "label" argument will be printed before the measurements.  
```C
void* Tce_time_function(void* (*func)(void*), void* func_handle, char* label);
```
the first argument is a pointer to the function you want to time.  
the second argument is a pointer that will be passed to your function when it's called.  
the third argument is the "label" that will be printed before the measurements.  