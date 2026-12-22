/*
 * Project I.G.I. (2000) - decompiled function 004A2910
 *
 * Name      : HandiCamFilter_New
 * Module    : handicamfilter
 * Signature : HandiCamFilter * HandiCamFilter_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

HandiCamFilter * HandiCamFilter_New(void * dataPtr, float floatValue, float floatValue2, float floatValue3, float floatValue4)
{
  uint32_t parent = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t result = (uint32_t)(floatValue);
  uint32_t group = (uint32_t)(floatValue2);
  uint32_t valueB = (uint32_t)(floatValue3);
  uint32_t depth = (uint32_t)(floatValue4);
  char mode;
  int32_t intValue2;
  uint32_t uintValue3;

  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  intValue2 = Task_New(parent,globalData_00543d58,0);
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x20)))) = result;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x24)))) = group;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x28)))) = valueB;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x2c)))) = depth;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x4c)))) = 0;
  uintValue3 = Timer_GetMs();
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x50)))) = uintValue3;
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x30)))) = 0;
  uintValue3 = Sprite_New((const char *)(uintptr_t)(globalData_00936024));
  *((uint32_t *)igi_ptr((uintptr_t)((intValue2 + 0x30)))) = uintValue3;
  Sprite_Load(intValue2 + 0x34,globalData_00936020);
  if (mode == '\0') {
    Mem_ClearMode();
  }
  return (HandiCamFilter *)igi_guest_ptr((uint32_t)(intValue2));

}
