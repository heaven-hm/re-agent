/*
 * Project I.G.I. (2000) - decompiled function 00489290
 *
 * Name      : LevelFlow_Run
 * Module    : core
 * Signature : uint32_t LevelFlow_Run(int32_t arg1)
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

uint32_t LevelFlow_Run(int32_t arg1)
{
  int32_t * ptrVal1;
  char cVal2;
  uint32_t uVal3;
  uint32_t * uPtr4;
  long double fVal5;
  uint8_t stackU_8;

  cVal2 = Level_IsRunning();
  if (cVal2 != '\0') {
    uPtr4 = *(uint32_t **)(arg1 + 8);
    *(uint8_t *)(arg1 + 0x11c) = *(uint8_t *)(arg1 + 0x61);
    if ((*uPtr4 != 0) && (uPtr4 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uPtr4;
        if (ptrVal1 == (int32_t *)0x0) {
          uVal3 = 0;
        }
        else {
          uVal3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr4[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr4[7] * 4))(uPtr4);
        }
        uPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr4 != (uint32_t *)0x0);
    }
    cVal2 = VarString_HasExpr(arg1 + 0x7c);
    if (cVal2 != '\0') {
      fVal5 = (long double)VarString_EvalReal(arg1 + 0x7c,arg1);
      stackU_8 = (uint8_t)(int64_t)ROUND(fVal5);
      *(uint8_t *)(arg1 + 0x60) = stackU_8;
    }
    cVal2 = VarString_HasExpr(arg1 + 0xcc);
    if (cVal2 != '\0') {
      fVal5 = (long double)VarString_EvalReal(arg1 + 0xcc,arg1);
      stackU_8 = (uint8_t)(int64_t)ROUND(fVal5);
      *(uint8_t *)(arg1 + 0x61) = stackU_8;
    }
    if (*(char *)(arg1 + 0x61) != '\0') {
      *(uint8_t *)(arg1 + 0x60) = 0;
    }
    *(int32_t *)(arg1 + 0x68) = *(int32_t *)(arg1 + 0x68) + 1;
    globalData_005c8aa8 = globalData_00c28c6d & 0x80;
    globalData_005c8aa9 = igi_subpiece8((const void *)&(globalData_00c28c62), 2) & 0x80;
    globalData_005c8aaa = igi_subpiece8((const void *)&(globalData_00c28c62), 3) & 0x80;
    globalData_005c8aab = globalData_00c28c66 & 0x80;
    globalData_005c8aac = globalData_00c28c67 & 0x80;
    globalData_005c8aad = globalData_00c28c68 & 0x80;
    globalData_005c8aae = globalData_00c28c69 & 0x80;
    globalData_005c8aaf = globalData_00c28c6a & 0x80;
    globalData_005c8ab0 = globalData_00c28c6b & 0x80;
    globalData_005c8ab1 = globalData_00c28c6c & 0x80;
  }
  return;
}
