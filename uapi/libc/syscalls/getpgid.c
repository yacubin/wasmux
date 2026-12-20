/*
 *
 *  Copyright (C) 2026  Yurii Yakubin (yurii.yakubin@gmail.com)
 *
 */

#include <errno.h>
#include <unistd.h>
#include <wasmux/syscalls.h>
#include <wasmux/export.h>

__EXPORT __ATTR_HIDDEN
pid_t __getpgid(pid_t pid)
{
  long ret = __DO_SYSCALL(getpgid, pid);
  if (ret < 0) {
    __set_local_errno(-((int)ret));
    return -1;
  }

  return (pid_t)ret;
}

__EXPORT __ATTR_WEAK_ALIAS(__getpgid, getpgid);
