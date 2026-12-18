/*
 * Project I.G.I. (2000) - decompiled function 004B1EE0
 *
 * Name      : Path_GetDir
 * Module    : misc
 * Signature : uint32_t Path_GetDir(uint8_t * out, int32_t size, char * path)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t Path_GetDir(uint8_t * out, int32_t size, char * path)
{
  rt_native_method_enter(0x004B1EE0u, "Path_GetDir", 3u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(out)), (uint64_t)(uint32_t)(size), (uint64_t)(uint32_t)igi_guest_addr((const void *)(path)));
  char charValue1;
  char * charPtr2;
  int32_t intValue3;
  int32_t intValue4;

  charPtr2 = (char *)0x0;
  intValue4 = 0;
  if (0 < size) {
    intValue3 = (int32_t)out - (int32_t)path;
    do {
      charValue1 = *path;
      if (charValue1 == '\0') break;
      if ((charValue1 == '\\') || (charValue1 == '/')) {
        charPtr2 = path + intValue3;
      }
      path[intValue3] = charValue1;
      intValue4 = intValue4 + 1;
      path = path + 1;
    } while (intValue4 < size);
    if (charPtr2 != (char *)0x0) {
      *charPtr2 = '\0';
      return 0;
    }
  }
  *out = 0;
  return 0;
}
