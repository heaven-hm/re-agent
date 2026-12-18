/*
 * Project I.G.I. (2000) - decompiled function 00475CC0
 *
 * Name      : Mine_RunHandler
 * Module    : object
 * Signature : void Mine_RunHandler(Mine * mine)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void Mine_RunHandler(Mine * mine)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(mine));
  uint32_t type;

  type = ExplodeObject_GetType();
  (**(CodePointer **)(&globalData_00a970e0 + (type & 0xffff) * 4))(matrix);
  if (*(int32_t *)(matrix + 0x238) != 0) {
    *(int32_t *)(matrix + 0x238) = *(int32_t *)(matrix + 0x238) + -1;
  }
  if (*(char *)(matrix + 0x248) != '\0') {
    if (*(int32_t *)(matrix + 0x23c) == 0) {
      *(uint8_t *)(uintptr_t)(int64_t)((matrix + 0x1e4)) = 1;
    }
    else {
      *(int32_t *)(matrix + 0x23c) = *(int32_t *)(matrix + 0x23c) + -1;
    }
  }
  if (*(char *)(matrix + 400) != '\0') {
    Task_Delete((Task *)(uintptr_t)(matrix));
  }
  return;

}
