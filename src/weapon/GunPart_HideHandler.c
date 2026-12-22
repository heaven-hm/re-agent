/*
 * Project I.G.I. (2000) - decompiled function 004779E0
 *
 * Name      : GunPart_HideHandler
 * Module    : weapon
 * Signature : void GunPart_HideHandler(GunPart * gunPart, int * intPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunPart_HideHandler(GunPart * gunPart, int * intPtr)
{
  int32_t param = (int32_t)igi_guest_addr((const void *)(gunPart));
  int32_t * hide = (int32_t *)igi_ptr((uintptr_t)(intPtr));
  int32_t intValue1;
  int32_t intValue2;
  uint32_t event1;

  intValue2 = param;
  intValue1 = *(int32_t *)(*(int32_t *)(param + 0x14) + 0x20);
  event1 = Gun_GetEvent1();
  if ((&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*(int32_t *)(intValue1 + 0x14) + 0x1c)] !=
      0) {
    intValue1 = *(int32_t *)(intValue1 + 0x14);
    param = *hide;
    event1 = Gun_GetEvent1();
    (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue1 + 0x1c)])
              (intValue1,&param);
    if (param != 0) {
      *(uint32_t *)(intValue2 + 0xec) = 0;
      return;
    }
    *(uint32_t *)(intValue2 + 0xec) = 1;
  }
  return;

}
