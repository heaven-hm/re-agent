/*
 * Project I.G.I. (2000) - decompiled function 0046C980
 *
 * Name      : GunPickup_New
 * Module    : weapon
 * Signature : int32_t GunPickup_New(uint32_t parent, uint32_t * position, uint32_t matrix, uint32_t weapon)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

int32_t GunPickup_New(uint32_t parent, uint32_t * position, uint32_t matrix, uint32_t weapon)
{
  bool byteValue1;
  float floatValue2;
  uint16_t extraOutVar;
  int32_t intValue3;
  uint32_t changedEvent;
  uint32_t event8;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  float localVar_b4;
  float localVar_b0;
  uint32_t localVar_ac;
  uint8_t stackBytes_a8 [4];
  int32_t stackInt_a4;
  uint32_t stackBytes_a0 [4];
  double stackDouble_90;
  uint32_t stackBytes_88 [4];
  double stackDouble_78;
  uint8_t stackBytes_70 [8];
  uint32_t stackBytes_68 [20];
  int32_t stackInt_18;

  localVar_b4 = 0.0;
  localVar_b0 = 0.0;
  localVar_ac = 0;
  Mem_PushMode(1);
  intValue3 = Task_New(parent,((uint32_t)(((uint64_t)(extraOutVar) << 16) | ((uint64_t)(globalData_005be2e0) & 0xFFFFULL))),0);
  uintPtr7 = position;
  uintPtr8 = (uint32_t *)(intValue3 + 0xf0);
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  Game_DataSymbolLoad(intValue3 + 0x130,&globalData_0053fde4,weapon);
  changedEvent = Param_GetChangedEvent();
  if ((CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)] !=
      (CodePointer *)0x0) {
    (*(CodePointer *)(&globalData_00a96ae0)[(changedEvent & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue3 + 0x1c)])(intValue3,0);
  }
  Matrix_GetEuler((const Matrix *)(uintptr_t)(matrix), (float *)(uintptr_t)(&localVar_b4), (float *)(uintptr_t)(&localVar_b0), (float *)(uintptr_t)(&localVar_ac));
  floatValue2 = localVar_b4;
  if ((localVar_b4 < -90.0) || (localVar_b4 = 0.0, 90.0 < floatValue2)) {
    localVar_b4 = 3.1415927;
  }
  byteValue1 = 0.0 <= localVar_b0;
  localVar_b0 = -1.5707964;
  if (byteValue1) {
    localVar_b0 = 1.5707964;
  }
  Matrix_SetEuler((Matrix *)(uintptr_t)(intValue3 + 0x70), (float)(localVar_b4), (float)(localVar_b0), (float)(localVar_ac));
  uintPtr7 = position;
  uintPtr8 = stackBytes_a0;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  stackDouble_90 = stackDouble_90 + 2048.0;
  uintPtr7 = position;
  uintPtr8 = stackBytes_88;
  for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  stackDouble_78 = stackDouble_78 - 204800.0;
  stackInt_a4 = intValue3;
  event8 = Game_GetEvent8(stackBytes_a8,0xffffffff);
  event8 = Game_GetWorld(stackBytes_70,stackBytes_a0,stackBytes_88,1,event8);
  Coll_Lines(event8);
  intValue6 = 6;
  if (stackInt_18 == 0) {
    uintPtr7 = (uint32_t *)(intValue3 + 0x108);
    for (; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr7 = *position;
      position = position + 1;
      uintPtr7 = uintPtr7 + 1;
    }
    Mem_PopMode();
    return intValue3;
  }
  uintPtr7 = stackBytes_68;
  uintPtr8 = (uint32_t *)(intValue3 + 0x108);
  for (; intValue6 != 0; intValue6 = intValue6 + -1) {
    *uintPtr8 = *uintPtr7;
    uintPtr7 = uintPtr7 + 1;
    uintPtr8 = uintPtr8 + 1;
  }
  *(double *)(intValue3 + 0x118) = *(double *)(intValue3 + 0x118) + 409.6;
  Mem_PopMode();
  return intValue3;
}
