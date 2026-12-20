/*
 *
 *  Copyright (C) 2024-2025  Yurii Yakubin (yurii.yakubin@gmail.com)
 *
 */

#include <wasmux-config.h>
#include <obstack.h>
#include <wasmux/assert.h>

int _obstack_begin(struct obstack* obstack, int size, int alignment, void* (*chunkfun)(long), void (*freefun)(void*))
{
  WA_UNREACHABLE();
  return 0;
}

void _obstack_newchunk(struct obstack* obstack, int length)
{
  WA_UNREACHABLE();
}

void _obstack_free(struct obstack* obstack, void* obj)
{
  WA_UNREACHABLE();
}

void obstack_free(struct obstack* obstack, void* obj)
{
  WA_UNREACHABLE();
}
