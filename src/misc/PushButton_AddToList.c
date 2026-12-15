/*
 * Project I.G.I. (2000) - decompiled function 0052CAF0
 *
 * Name      : PushButton_AddToList
 * Module    : misc
 * Signature : uint32_t PushButton_AddToList(int32_t valueB, uint32_t list)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t PushButton_AddToList(int32_t valueB, uint32_t list)
{
  if (*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x78)))) != 0) {
    *((int32_t *)igi_ptr((uintptr_t)((valueB + 0x74)))) = valueB;
    Text_GetRect(*((int32_t *)igi_ptr((uintptr_t)((valueB + 0x78)))),valueB + 0x5c);
    MenuItemTask_AddToList(list,valueB + 0x54);
  }
  return 0;
}
