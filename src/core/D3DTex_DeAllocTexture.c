/*
 * Project I.G.I. (2000) - decompiled function 0050AB50
 *
 * Name      : D3DTex_DeAllocTexture
 * Module    : core
 * Signature : void D3DTex_DeAllocTexture(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void D3DTex_DeAllocTexture(void)
{
  int32_t integerValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t *pointerValue5;
  int32_t unaffectedRegister;
  int32_t integerValue6;
  int32_t unaffectedRegister;
  bool byteValue7;
  uint8_t stackArray_2c [8];
  int32_t *piStack_24;

  piStack_24 = (int32_t *)0x0;
  igi_subpiece32((const void *)&(stackArray_2c), 4) = 0;
  igi_subpiece32((const void *)&(stackArray_2c), 0) = globalData_005ca114;
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))();
  (**(CodePointer **)(*globalData_005ca114 + 0x8c))(globalData_005ca114,1,0);
  integerValue6 = 0;
  if (0 < globalData_00a7c130) {
    pointerValue5 = globalData_00a7c12c;
    do {
      pointerValue3 = (int32_t *)(*pointerValue5 * globalData_00a7c138 + globalData_00a7c128);
      if (*pointerValue3 == unaffectedRegister) {
        globalData_00a7c130 = globalData_00a7c130 + -1;
        integerValue6 = *(int32_t *)(globalData_00a7c13c + (int32_t)pointerValue3);
        if (integerValue6 != globalData_00a7c130) {
          integerValue1 = globalData_00a7c12c[integerValue6];
          integerValue4 = globalData_00a7c12c[globalData_00a7c130] * globalData_00a7c138 + globalData_00a7c128;
          integerValue2 = *(int32_t *)(globalData_00a7c13c + integerValue4);
          globalData_00a7c12c[integerValue6] = globalData_00a7c12c[integerValue2];
          globalData_00a7c12c[integerValue2] = integerValue1;
          *(int32_t *)(globalData_00a7c13c + integerValue4) = integerValue6;
        }
        break;
      }
      integerValue6 = integerValue6 + 1;
      pointerValue5 = pointerValue5 + 1;
    } while (integerValue6 < globalData_00a7c130);
  }
  if (*(int32_t *)(unaffectedRegister + 0x20) != 0) {
    globalData_00a7ceb4 = globalData_00a7ceb4 + -1;
    _globalData_005ca128 = Physics_CouldnTGetSurfaceDes(*(uint32_t *)(unaffectedRegister + 0x20));
    _globalData_005ca128 = globalData_00a7ceb8 - _globalData_005ca128;
    globalData_005ca124 = globalData_00a7ceb4;
    globalData_00a7ceb8 = _globalData_005ca128;
    QueryPerformanceCounter((LARGE_INTEGER *)(stackArray_2c + 0xc));
    (**(CodePointer **)(**(int32_t **)(unaffectedRegister + 0x20) + 8))(*(int32_t **)(unaffectedRegister + 0x20));
    QueryPerformanceCounter((LARGE_INTEGER *)stackArray_2c);
    byteValue7 = CARRY4(globalData_00a7cec0,igi_subpiece32((const void *)&(stackArray_2c), 0) - (int32_t)piStack_24);
    globalData_00a7cec0 = globalData_00a7cec0 + (igi_subpiece32((const void *)&(stackArray_2c), 0) - (int32_t)piStack_24);
    globalData_00a7cec4 = globalData_00a7cec4 +
                   ((igi_subpiece32((const void *)&(stackArray_2c), 4) - unaffectedRegister) - (uint32_t)((uint32_t)igi_subpiece32((const void *)&(stackArray_2c), 0) < piStack_24)) +
                   (uint32_t)byteValue7;
    *(uint32_t *)(unaffectedRegister + 0x20) = 0;
  }
  return;
}
