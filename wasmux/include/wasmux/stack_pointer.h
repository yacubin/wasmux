#ifndef _WASMUX_STACK_POINTER_H
#define _WASMUX_STACK_POINTER_H

#include <wasmux/platform.h>

#ifdef WA_CPU_WASM
__asm__(".globaltype __stack_pointer, i32\n");
#endif

static inline void* __get_stack_pointer()
{
  void* stack;
#ifdef WA_CPU_WASM
  asm("global.get __stack_pointer\n"
      "local.set %0" : "=r" (stack));
#elif __x86_64__
  asm("mov %%rsp, %0" : "=r" (stack));
#elif defined(__aarch64__)
  asm("mov %0, sp" : "=r" (stack));
#elif defined(__i386__)
  asm("mov %%esp, %0" : "=r" (stack));
#else
# error "__get_stack_pointer: unsupported architecture"
#endif
  return stack;
}

static inline void __set_stack_pointer(void* stack)
{
#ifdef WA_CPU_WASM
  asm("local.get 0\n"
      "global.set __stack_pointer");
#else
#endif
}

#endif /* _WASMUX_STACK_POINTER_H */
