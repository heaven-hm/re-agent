/*
 * Project I.G.I. (2000) - decompiled function 00489BE0
 *
 * Name      : AIDetection_FindSeen
 * Module    : ai
 * Signature : AISeen * AIDetection_FindSeen(AIDetection * aiDetection, Task * task2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "ai.h"

AISeen * AIDetection_FindSeen(AIDetection * aiDetection, Task * task2)
{
  int32_t detection = (int32_t)igi_guest_addr((const void *)(aiDetection));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  uint32_t * uintPtr1;
  uint32_t * uintPtr2;

  uintPtr1 = *(uint32_t **)(detection + 0x18);
  uintPtr2 = (uint32_t *)**(uint32_t **)(detection + 0x18);
  while( true ) {
    if (uintPtr2 == (uint32_t *)0x0) {
      uintPtr1 = *(uint32_t **)(detection + 0x24);
      uintPtr2 = (uint32_t *)**(uint32_t **)(detection + 0x24);
      while( true ) {
        if (uintPtr2 == (uint32_t *)0x0) {
          return (AISeen *)((uint32_t *)0x0);
        }
        if ((*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 0x2a)) != '\0') && (*(int32_t *)uintPtr1[2] == task)) break;
        uintPtr1 = uintPtr2;
        uintPtr2 = (uint32_t *)*uintPtr2;
      }
      return (AISeen *)(uintPtr1);
    }
    if ((*(char *)igi_ptr((uintptr_t)((intptr_t)uintPtr1 + 0x2a)) != '\0') && (*(int32_t *)uintPtr1[2] == task)) break;
    uintPtr1 = uintPtr2;
    uintPtr2 = (uint32_t *)*uintPtr2;
  }
  return (AISeen *)(uintPtr1);

}
