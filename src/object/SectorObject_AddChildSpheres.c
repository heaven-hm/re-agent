/*
 * Project I.G.I. (2000) - decompiled function 004DCBA0
 *
 * Name      : SectorObject_AddChildSpheres
 * Module    : object
 * Signature : void SectorObject_AddChildSpheres(Pool * pool2, Task * task2)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "object.h"

void SectorObject_AddChildSpheres(Pool * pool2, Task * task2)
{
  int32_t * pool = (int32_t *)igi_ptr((uintptr_t)(pool2));
  int32_t task = (int32_t)igi_guest_addr((const void *)(task2));
  int32_t intValue1;
  uint32_t * uintPtr2;
  int32_t * ptrVal3;

  ptrVal3 = *(int32_t **)(task + 8);
  if ((*ptrVal3 != 0) && (ptrVal3 != (int32_t *)0x0)) {
    while( true ) {
      intValue1 = *(int32_t *)(*(int32_t *)(*(int32_t *)ptrVal3[0x1b] + 0xc) + 0xc);
      uintPtr2 = (uint32_t *)(*(int32_t *)(pool[1] + pool[2] * 4) * pool[4] + *pool);
      *(int32_t *)igi_ptr((uintptr_t)(pool[5] + (intptr_t)uintPtr2)) = pool[2];
      pool[2] = pool[2] + 1;
      *uintPtr2 = *(uint32_t *)(intValue1 + 0x50);
      uintPtr2[1] = *(uint32_t *)(intValue1 + 0x54);
      uintPtr2[2] = *(uint32_t *)(intValue1 + 0x58);
      uintPtr2[3] = *(uint32_t *)(intValue1 + 0x5c);
      ((uint32_t (*)())SectorObject_AddChildSpheres)(pool,ptrVal3);
      ptrVal3 = (int32_t *)*ptrVal3;
      if (ptrVal3 == (int32_t *)0x0) break;
      if (*ptrVal3 == 0) {
        return;
      }
      if (ptrVal3 == (int32_t *)0x0) {
        return;
      }
    }
  }
  return;

}
