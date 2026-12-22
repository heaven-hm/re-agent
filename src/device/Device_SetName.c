/*
 * Project I.G.I. (2000) - decompiled function 004B1290
 *
 * Name      : Device_SetName
 * Module    : device
 * Signature : void Device_SetName(int intValue, const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "device.h"

void Device_SetName(int intValue, const char * text)
{
  int32_t device = (int32_t)(intValue);
  char * name = (char *)igi_ptr((uintptr_t)(text));
  char charValue1;
  uint32_t uintValue2;
  uint32_t uintValue3;
  char * charPtr4;
  char * entryOffset;

  uintValue2 = 0xffffffff;
  do {
    charPtr4 = name;
    if (uintValue2 == 0) break;
    uintValue2 = uintValue2 - 1;
    charPtr4 = name + 1;
    charValue1 = *name;
    name = charPtr4;
  } while (charValue1 != '\0');
  uintValue2 = ~uintValue2;
  charPtr4 = charPtr4 + -uintValue2;
  entryOffset = &globalData_0094372c + device * 0x8c;
  for (uintValue3 = uintValue2 >> 2; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *(uint32_t *)entryOffset = *(uint32_t *)charPtr4;
    charPtr4 = charPtr4 + 4;
    entryOffset = entryOffset + 4;
  }
  for (uintValue2 = uintValue2 & 3; uintValue2 != 0; uintValue2 = uintValue2 - 1) {
    *entryOffset = *charPtr4;
    charPtr4 = charPtr4 + 1;
    entryOffset = entryOffset + 1;
  }
  return;

}
