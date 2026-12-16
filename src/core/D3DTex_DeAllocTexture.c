/*
 * Project I.G.I. (2000) - decompiled function 0050AB50
 *
 * Name      : D3DTex_DeAllocTexture
 * Module    : core
 * Signature : uint32_t D3DTex_DeAllocTexture(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

uint32_t D3DTex_DeAllocTexture(void)
{
  int32_t intValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t * ptrVal5;
  int32_t unaffEBX;
  int32_t intValue6;
  int32_t unaffEDI;
  bool byteValue7;
  uint8_t stackBytes_2c [8];
  int32_t * piStack_24;

  piStack_24 = (int32_t *)0x0;
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_2c))){(const void *)&(stackBytes_2c)}), 4, 0);
  igi_store_subpiece32((void *)&((__typeof__((const void *)&(stackBytes_2c))){(const void *)&(stackBytes_2c)}), 0, globalData_005ca114);
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))();
  (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x8c))(globalData_005ca114,1,0);
  intValue6 = 0;
  if (0 < globalData_00a7c130) {
    ptrVal5 = globalData_00a7c12c;
    do {
      ptrVal3 = (int32_t *)(*ptrVal5 * globalData_00a7c138 + globalData_00a7c128);
      if (*ptrVal3 == unaffEBX) {
        globalData_00a7c130 = globalData_00a7c130 + -1;
        intValue6 = *(int32_t *)igi_ptr((uintptr_t)(globalData_00a7c13c + (intptr_t)ptrVal3));
        if (intValue6 != globalData_00a7c130) {
          intValue1 = globalData_00a7c12c[intValue6];
          intValue4 = globalData_00a7c12c[globalData_00a7c130] * globalData_00a7c138 + globalData_00a7c128;
          intValue2 = *(int32_t *)(globalData_00a7c13c + intValue4);
          globalData_00a7c12c[intValue6] = globalData_00a7c12c[intValue2];
          globalData_00a7c12c[intValue2] = intValue1;
          *(int32_t *)(globalData_00a7c13c + intValue4) = intValue6;
        }
        break;
      }
      intValue6 = intValue6 + 1;
      ptrVal5 = ptrVal5 + 1;
    } while (intValue6 < globalData_00a7c130);
  }
  if (*(int32_t *)(unaffEBX + 0x20) != 0) {
    globalData_00a7ceb4 = globalData_00a7ceb4 + -1;
    _globalData_005ca128 = D3DTex_SurfaceBytes((IDirectDrawSurface7 *)(uintptr_t)(*(uint32_t *)(unaffEBX + 0x20)));
    _globalData_005ca128 = globalData_00a7ceb8 - _globalData_005ca128;
    globalData_005ca124 = globalData_00a7ceb4;
    globalData_00a7ceb8 = _globalData_005ca128;
    QueryPerformanceCounter((LARGE_INTEGER *)(stackBytes_2c + 0xc));
    (**(CodePointer **)(**(int32_t **)(unaffEBX + 0x20) + 8))(*(int32_t **)(unaffEBX + 0x20));
    QueryPerformanceCounter((LARGE_INTEGER *)stackBytes_2c);
    byteValue7 = CARRY4(globalData_00a7cec0,igi_subpiece32((const void *)&(stackBytes_2c), 0) - (int32_t)piStack_24);
    globalData_00a7cec0 = globalData_00a7cec0 + (igi_subpiece32((const void *)&(stackBytes_2c), 0) - (int32_t)piStack_24);
    globalData_00a7cec4 = globalData_00a7cec4 +
                   ((igi_subpiece32((const void *)&(stackBytes_2c), 4) - unaffEDI) - (uint32_t)((uint32_t)igi_subpiece32((const void *)&(stackBytes_2c), 0) < piStack_24)) +
                   (uint32_t)byteValue7;
    *(uint32_t *)(unaffEBX + 0x20) = 0;
  }
  return 0;
}
