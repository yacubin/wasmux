/*
 *
 *  Copyright (C) 2024-2025  Yurii Yakubin (yurii.yakubin@gmail.com)
 *
 */

#ifndef _OBSTACK_H
#define _OBSTACK_H

#ifdef __cplusplus
extern "C" {
#endif

struct obstack {
  int dummy;
};

int _obstack_begin(struct obstack* obstack, int size, int alignment, void* (*chunkfun)(long), void (*freefun)(void*));
void _obstack_newchunk(struct obstack* obstack, int length);
void _obstack_free(struct obstack* obstack, void* obj);
void obstack_free(struct obstack* obstack, void* obj);

#ifdef __cplusplus
}
#endif

#endif /* _OBSTACK_H */
