/*
 * Project I.G.I. (2000) - decompiled function 004B1EE0
 *
 * Name      : Path_GetDir
 * Module    : misc
 * Signature : uint32_t Path_GetDir(uint8_t * out, int32_t size, char * path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Path_GetDir(uint8_t * out, int32_t size, char * path)
{
  rt_native_method_enter(0x004B1EE0u, "Path_GetDir", 3u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out))))), (uint64_t)(uint32_t)(size), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((path))))));
  /* Copy at most `size` path bytes into out; if a separator was copied,
   * terminate the result just after the last one. */
  char *lastSeparator = (char *)0x0;
  int32_t copied = 0;
  int32_t offset;

  if (0 < size) {
    offset = (int32_t)out - (int32_t)path;
    do {
      char ch = *path;
      if (ch == '\0') {
        break;
      }
      if (ch == '\\' || ch == '/') {
        lastSeparator = path + offset;
      }
      path[offset] = ch;
      copied++;
      path++;
    } while (copied < size);
    if (lastSeparator != (char *)0x0) {
      *lastSeparator = '\0';
      /* Retail leaves eax untouched on this path as well, so it returns the pointer. */
      return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out)))));
    }
  }
  *out = 0;
  /* Retail leaves eax holding the destination pointer it was given, on both the
   * truncated-copy path and the no-separator path. */
  return (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((out)))));
}
