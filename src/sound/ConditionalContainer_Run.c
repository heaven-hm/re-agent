/*
 * Project I.G.I. (2000) - decompiled function 004874E0
 *
 * Name      : ConditionalContainer_Run
 * Module    : sound
 * Signature : uint32_t ConditionalContainer_Run(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

uint32_t ConditionalContainer_Run(int32_t arg1)
{
  int32_t iVal1;
  int32_t * ptrVal2;
  int32_t iVal3;
  char cVal4;
  char cVal5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint32_t * uPtr8;
  long double fVal9;
  uint64_t stackU_c;
  uint32_t stackU_4;

  iVal3 = arg1;
  cVal5 = *(char *)(arg1 + 0x110);
  iVal1 = arg1 + 0x20;
  cVal4 = VarString_HasExpr(iVal1);
  if (cVal4 != '\0') {
    fVal9 = (long double)VarString_EvalReal(iVal1,iVal3);
    stackU_c = (uint64_t)ROUND(fVal9);
    *(uint8_t *)(iVal3 + 0x110) = (uint8_t)stackU_c;
  }
  if ((*(char *)(iVal3 + 0x110) == '\0') && (cVal5 == '\0')) {
    if (*(char *)(iVal3 + 0x112) != '\0') {
      arg1 = Game_GetWorld();
      uPtr8 = *(uint32_t **)(iVal3 + 8);
      if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr8;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal6 = 0;
          }
          else {
            uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal6 = World_GetEvent1();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                      (uPtr8,&arg1);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr8 != (uint32_t *)0x0);
      }
      *(uint8_t *)(iVal3 + 0x112) = 0;
    }
  }
  else {
    if (*(char *)(iVal3 + 0x112) == '\0') {
      stackU_c = stackU_c & 0xffffffff00000000;
      uVal7 = Game_GetWorld();
      uPtr8 = *(uint32_t **)(iVal3 + 8);
      stackU_c = ((uint64_t)(((uint64_t)(uVal7) << 32) | ((uint64_t)((uint32_t)stackU_c) & 0xFFFFFFFFULL)));
      stackU_4 = 2;
      if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uPtr8;
          if (ptrVal2 == (int32_t *)0x0) {
            uVal6 = 0;
          }
          else {
            uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          uVal6 = World_GetEvent0();
          if ((CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(uVal6 & 0xff) * 0x180 + (uint32_t)(uint16_t)uPtr8[7]])
                      (uPtr8,&stackU_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uPtr8 != (uint32_t *)0x0);
      }
      *(uint8_t *)(iVal3 + 0x112) = 1;
    }
    uPtr8 = *(uint32_t **)(iVal3 + 8);
    if ((*uPtr8 != 0) && (uPtr8 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uPtr8;
        if (ptrVal2 == (int32_t *)0x0) {
          uVal6 = 0;
        }
        else {
          uVal6 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uVal6;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr8[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uPtr8[7] * 4))(uPtr8);
        }
        uPtr8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uPtr8 != (uint32_t *)0x0);
    }
  }
  if (*(char *)(iVal3 + 0x110) != '\0') {
    if (cVal5 == '\0') {
      cVal5 = VarString_HasExpr(iVal3 + 0x70);
      if (cVal5 == '\0') {
        return;
      }
      VarString_EvalReal(iVal3 + 0x70,iVal3);
      return;
    }
    if (*(char *)(iVal3 + 0x110) != '\0') {
      return;
    }
  }
  if (cVal5 != '\0') {
    cVal5 = VarString_HasExpr(iVal3 + 0xc0);
    if (cVal5 != '\0') {
      VarString_EvalReal(iVal3 + 0xc0,iVal3);
    }
  }
  return;
}
