/*
 * Project I.G.I. (2000) - decompiled function 00476FA0
 *
 * Name      : Grenade_FireHandler
 * Module    : weapon
 * Signature : void Grenade_FireHandler(void * dataPtr, Task ** msg)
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

void Grenade_FireHandler(void * dataPtr, Task ** msg)
{
  uint32_t type = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  int32_t * ptrVal1;
  uint32_t dynamic;
  int32_t * ptrVal3;

  ptrVal1 = message;
  ptrVal3 = (int32_t *)0x0;
  if ((CodePointer *)(&globalData_00a96ae0)
              [(_globalData_005be3b8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*(int32_t *)(*message + 0x14) + 0x1c)]
      != (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)
              [(_globalData_005be3b8 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*(int32_t *)(*message + 0x14) + 0x1c)]
    )(*(int32_t *)(*message + 0x14),&message);
    ptrVal3 = message;
  }
  dynamic = Level_GetDynamic(ptrVal1[1],ptrVal1[2],ptrVal1[3],ptrVal1[4],ptrVal1[8],ptrVal3);
  Grenade_Throw(dynamic);
  return;

}
