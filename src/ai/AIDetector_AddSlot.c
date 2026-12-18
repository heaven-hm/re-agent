/*
 * Project I.G.I. (2000) - decompiled function 00489500
 *
 * Name      : AIDetector_AddSlot
 * Module    : ai
 * Signature : AIDetectSlot * AIDetector_AddSlot(AIDetector * aiDetector, List * list2, Task * task2, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

AIDetectSlot * AIDetector_AddSlot(AIDetector * aiDetector, List * list2, Task * task2, int intValue)
{
  int32_t data = (int32_t)igi_guest_addr((const void *)(aiDetector));
  uint32_t list = (uint32_t)igi_guest_addr((const void *)(list2));
  uint32_t task = (uint32_t)igi_guest_addr((const void *)(task2));
  int32_t index = (int32_t)(intValue);
  uint32_t frames;
  uint32_t * uintPtr2;

  uintPtr2 = (uint32_t *)((index * 3 + 3) * 0x10 + data);
  frames = TaskRef_Add((Task *)(uintptr_t)(task));
  uintPtr2[2] = frames;
  uintPtr2[4] = 0;
  uintPtr2[5] = 0;
  frames = Flow_GetFrames();
  uintPtr2[8] = 0;
  uintPtr2[6] = frames;
  uintPtr2[9] = 0;
  *((uint8_t *)igi_ptr((uintptr_t)((uintPtr2 + 10)))) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 0x29)) = 0;
  *(uint8_t *)igi_ptr((uintptr_t)((intptr_t)uintPtr2 + 0x2a)) = 1;
  uintPtr2[1] = 0;
  *uintPtr2 = 0;
  List_AddTail((List *)(uintptr_t)(list), (Node *)(uintptr_t)(uintPtr2));
  return (AIDetectSlot *)(uintPtr2);

}
