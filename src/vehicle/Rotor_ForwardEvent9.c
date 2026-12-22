/*
 * Project I.G.I. (2000) - decompiled function 0042D9B0
 *
 * Name      : Rotor_ForwardEvent9
 * Module    : vehicle
 * Signature : void Rotor_ForwardEvent9(Part * part, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "vehicle.h"

void Rotor_ForwardEvent9(Part * part, void * dataPtr)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(part));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t intValue1;
  uint32_t event9;

  intValue1 = *(int32_t *)(object + 0x130);
  event9 = Game_GetEvent9();
  if ((CodePointer *)(&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
              (intValue1,arg);
  }
  return;

}
