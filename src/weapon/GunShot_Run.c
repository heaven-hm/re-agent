/*
 * Project I.G.I. (2000) - decompiled function 0047B690
 *
 * Name      : GunShot_Run
 * Module    : weapon
 * Signature : void GunShot_Run(GunShot * gunShot)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunShot_Run(GunShot * gunShot)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(gunShot));
  uint16_t uintValue1;
  CodePointer * charPtr2;
  int32_t * ptrVal3;
  int32_t list;
  uint32_t gunshotEvent;
  int32_t intValue6;
  int32_t intValue7;
  int32_t stackInt_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  if (*(int32_t *)(text + 0x94) != 0) {
    stackUint_8 = *(uint32_t *)(text + 0x6c);
    stackUint_4 = *(uint32_t *)(text + 0x70);
    stackInt_c = text;
    intValue7 = 0;
    ptrVal3 = (int32_t *)Human_GetList();
    if (0 < *ptrVal3) {
      intValue6 = 8;
      do {
        list = Human_GetList();
        uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue6) + 0x1c);
        gunshotEvent = Human_GetGunshotEvent();
        charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (gunshotEvent & 0xff) * 0x180];
        list = Human_GetList();
        (*charPtr2)(*(uint32_t *)(list + intValue6));
        intValue7 = intValue7 + 1;
        intValue6 = intValue6 + 4;
        ptrVal3 = (int32_t *)Human_GetList();
      } while (intValue7 < *ptrVal3);
    }
  }
  GunShot_MoveBullets((GunShot *)(uintptr_t)(text));
  GunShot_UpdateTrails((GunShot *)(uintptr_t)(text));
  if (((*(int32_t *)(text + 0x94) == 0) && (*(int32_t *)(text + 0x68) != 0)) &&
     (*(int32_t *)(text + 0x9c) == 0)) {
    Task_Delete((Task *)(uintptr_t)(text));
  }
  return;

}
