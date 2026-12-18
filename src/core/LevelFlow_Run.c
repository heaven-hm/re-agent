/*
 * Project I.G.I. (2000) - decompiled function 00489290
 *
 * Name      : LevelFlow_Run
 * Module    : core
 * Signature : void LevelFlow_Run(LevelFlow * levelFlow)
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

void LevelFlow_Run(LevelFlow * levelFlow)
{
  int32_t left = (int32_t)igi_guest_addr((const void *)(levelFlow));
  int32_t * ptrVal1;
  char running;
  uint32_t uintValue3;
  uint32_t * uintPtr4;
  long double floatValue5;
  uint8_t stackUint_8;

  running = Level_IsRunning();
  if (running != '\0') {
    uintPtr4 = *(uint32_t **)(left + 8);
    *(uint8_t *)(left + 0x11c) = *(uint8_t *)(left + 0x61);
    if ((*uintPtr4 != 0) && (uintPtr4 != (uint32_t *)0x0)) {
      do {
        ptrVal1 = (int32_t *)*uintPtr4;
        if (ptrVal1 == (int32_t *)0x0) {
          uintValue3 = 0;
        }
        else {
          uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr4[7] * 4))(uintPtr4);
        }
        uintPtr4 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr4 != (uint32_t *)0x0);
    }
    running = VarString_HasExpr((VarString *)(uintptr_t)(left + 0x7c));
    if (running != '\0') {
      floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(left + 0x7c), (Task *)(uintptr_t)(left));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue5);
      *(uint8_t *)(left + 0x60) = stackUint_8;
    }
    running = VarString_HasExpr((VarString *)(uintptr_t)(left + 0xcc));
    if (running != '\0') {
      floatValue5 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(left + 0xcc), (Task *)(uintptr_t)(left));
      stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue5);
      *(uint8_t *)(left + 0x61) = stackUint_8;
    }
    if (*(char *)(left + 0x61) != '\0') {
      *(uint8_t *)(left + 0x60) = 0;
    }
    *(int32_t *)(left + 0x68) = *(int32_t *)(left + 0x68) + 1;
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
