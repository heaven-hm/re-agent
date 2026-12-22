/*
 * Project I.G.I. (2000) - decompiled function 00465B00
 *
 * Name      : HumanAttach_Detach
 * Module    : human
 * Signature : void HumanAttach_Detach(HumanAttach * humanAttach, void * dataPtr)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void HumanAttach_Detach(HumanAttach * humanAttach, void * dataPtr)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(humanAttach));
  uint32_t arg = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t dynamic;
  int32_t intValue2;
  uint32_t event9;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  stackUint_c = 0;
  stackUint_8 = 0;
  stackUint_4 = 0;
  dynamic = Level_GetDynamic(human + 0x20,human + 0x70,human + 0x128,&stackUint_c);
  intValue2 = GenericPhysicsObj_New((void *)(uintptr_t)((void *)(dynamic)), (const Vec3d *)(uintptr_t)((const Vec3d *)0), (const Matrix *)(uintptr_t)((const Matrix *)0), (const char *)(uintptr_t)((const char *)0), (const Vec3f *)(uintptr_t)((const Vec3f *)0));
  event9 = Game_GetEvent9();
  if ((CodePointer *)(&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(event9 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue2 + 0x1c)])
              (intValue2,arg);
  }
  *(uint8_t *)(human + 0x138) = 1;
  return;

}
