/*
 * Project I.G.I. (2000) - decompiled function 00489500
 *
 * Name      : AIDetector_AddSlot
 * Module    : ai
 * Signature : uint32_t * AIDetector_AddSlot(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

uint32_t * AIDetector_AddSlot(int32_t parameter1,uint32_t parameter2,uint32_t parameter3,int32_t parameter4)
{
  uint32_t unsignedValue1;
  uint32_t *unsignedPointer2;

  unsignedPointer2 = (uint32_t *)((parameter4 * 3 + 3) * 0x10 + parameter1);
  unsignedValue1 = TaskRef_Add(parameter3);
  unsignedPointer2[2] = unsignedValue1;
  unsignedPointer2[4] = 0;
  unsignedPointer2[5] = 0;
  unsignedValue1 = Frames_GetUpdateCounter();
  unsignedPointer2[8] = 0;
  unsignedPointer2[6] = unsignedValue1;
  unsignedPointer2[9] = 0;
  *(uint8_t *)(unsignedPointer2 + 10) = 0;
  *(uint8_t *)((int32_t)unsignedPointer2 + 0x29) = 0;
  *(uint8_t *)((int32_t)unsignedPointer2 + 0x2a) = 1;
  unsignedPointer2[1] = 0;
  *unsignedPointer2 = 0;
  List_AddTail(parameter2,unsignedPointer2);
  return unsignedPointer2;
}
