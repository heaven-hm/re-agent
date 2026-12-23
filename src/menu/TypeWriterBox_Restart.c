/*
 * Project I.G.I. (2000) - decompiled function 0041A9F0
 *
 * Name      : TypeWriterBox_Restart
 * Module    : menu
 * Signature : void TypeWriterBox_Restart(TypeWriterBox * typeWriterBox)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void TypeWriterBox_Restart(TypeWriterBox * typeWriterBox)
{
  int32_t typewriter = (int32_t)igi_guest_addr((const void *)(typeWriterBox));
  int32_t * ptrVal1;
  uint32_t uintValue2;
  int32_t loadEvent;
  uint32_t * uintPtr4;

  uintPtr4 = *(uint32_t **)(typewriter + 8);
  if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr4;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue2 = 0;
      }
      else {
        uintValue2 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue2;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      loadEvent = MenuWindow_GetLoadEvent();
      if ((CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]] != (CodePointer *)0x0) {
        (*(CodePointer *)(&globalData_00a96ae0)[loadEvent * 0x180 + (uint32_t)(uint16_t)uintPtr4[7]])(uintPtr4);
      }
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
      uintPtr4 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
    } while (uintPtr4 != (uint32_t *)0x0);
  }
  *(uint32_t *)(typewriter + 0x68) = 0;
  *(uint32_t *)(typewriter + 0x60) = 0;
  *(uint32_t *)(typewriter + 100) = 0;
  *(uint32_t *)(typewriter + 0x70) = 0;
  *(uint32_t *)(typewriter + 0x74) = 0;
  *(uint32_t *)(typewriter + 0x6c) = 0x10;
  return;

}
