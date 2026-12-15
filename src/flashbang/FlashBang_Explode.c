/*
 * Project I.G.I. (2000) - decompiled function 0047E9A0
 *
 * Name      : FlashBang_Explode
 * Module    : flashbang
 * Signature : int32_t FlashBang_Explode(int32_t * position, int32_t * hit, uint32_t radius, uint32_t falloff)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "flashbang.h"

int32_t FlashBang_Explode(int32_t * position, int32_t * hit, uint32_t radius, uint32_t falloff)
{
  uint16_t uintValue1;
  CodePointer * charPtr2;
  uint32_t dynamic;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t list;
  uint32_t event;
  int32_t intValue8;
  int32_t intValue9;
  int32_t * localVar_10;
  uint32_t localVar_c;
  int32_t stackInt_8;
  uint32_t stackUint_4;

  dynamic = Level_GetDynamic(globalData_005c1144,0);
  intValue4 = Task_New(dynamic);
  localVar_10 = position;
  *(uint32_t *)(intValue4 + 0x40) = radius;
  *(uint32_t *)(intValue4 + 0x3c) = falloff;
  ptrVal5 = (int32_t *)(intValue4 + 0x20);
  for (intValue8 = 6; intValue8 != 0; intValue8 = intValue8 + -1) {
    *ptrVal5 = *position;
    position = position + 1;
    ptrVal5 = ptrVal5 + 1;
  }
  localVar_c = radius;
  intValue8 = 0;
  ptrVal5 = (int32_t *)Human_GetList();
  if (0 < *ptrVal5) {
    intValue9 = 8;
    do {
      list = Human_GetList();
      uintValue1 = *(uint16_t *)(*(int32_t *)(list + intValue9) + 0x1c);
      event = FlashBang_GetEvent();
      charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event & 0xff) * 0x180];
      list = Human_GetList(&localVar_10);
      (*charPtr2)(*(uint32_t *)(list + intValue9));
      intValue8 = intValue8 + 1;
      intValue9 = intValue9 + 4;
      ptrVal5 = (int32_t *)Human_GetList();
    } while (intValue8 < *ptrVal5);
  }
  if (((hit != (int32_t *)0x0) && (*hit != 0)) &&
     (event = BulletHole_GetEvent(),
     (&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(*hit + 0x1c)] != 0)) {
    localVar_10 = hit;
    intValue8 = *hit;
    stackInt_8 = globalData_005c1148 + 0x18;
    localVar_c = 0;
    stackUint_4 = 0x45000000;
    event = BulletHole_GetEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(event & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue8 + 0x1c)])
              (intValue8,&localVar_10);
  }
  return intValue4;
}
