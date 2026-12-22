/*
 * Project I.G.I. (2000) - decompiled function 004450F0
 *
 * Name      : Switch_RunHandler
 * Module    : world
 * Signature : void Switch_RunHandler(Switch * switch2)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "world.h"

void Switch_RunHandler(Switch * switch2)
{
  int32_t text = (int32_t)igi_guest_addr((const void *)(switch2));
  uint8_t uintValue1;
  int32_t * ptrVal2;
  char expr;
  uint32_t uintValue4;
  int32_t intValue5;
  uint32_t find;
  uint32_t * uintPtr7;
  long double floatValue8;
  uint8_t stackUint_8;

  uintPtr7 = *(uint32_t **)(text + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        uintValue4 = 0;
      }
      else {
        uintValue4 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue4;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(text + 0x1d0));
  if (expr != '\0') {
    floatValue8 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(text + 0x1d0), (Task *)(uintptr_t)(text));
    stackUint_8 = (uint8_t)(int64_t)ROUND(floatValue8);
    *(uint8_t *)(text + 0x1c0) = stackUint_8;
  }
  if (*(int32_t *)(text + 0x1c8) + 2 < *(int32_t *)(globalData_00bc2360 + 0x68)) {
    uintValue1 = *(uint8_t *)(text + 0x1c4);
    *(uint8_t *)(text + 0x1c4) = 0;
    *(uint8_t *)(text + 0x1c5) = uintValue1;
  }
  if (((*(char *)(text + 0x1c0) != *(char *)(text + 0x1c1)) ||
      (*(char *)(text + 0x1c4) != *(char *)(text + 0x1c5))) ||
     (*(char *)(text + 0x1c2) != *(char *)(text + 0x1c3))) {
    if (*(char *)(text + 0x1c2) == '\0') {
      if (*(char *)(text + 0x1c0) == '\0') {
        intValue5 = (*(char *)(text + 0x1c4) != '\0') + 2;
      }
      else if (*(char *)(text + 0x1c4) == '\0') {
        intValue5 = Sound_Play(text,string_switch_0053c6ec);
        if (intValue5 != 0) {
          Sound_SetPos((Task *)(uintptr_t)(intValue5), (Vec3d *)(uintptr_t)(text + 0x20));
        }
        intValue5 = 0;
      }
      else {
        intValue5 = 1;
      }
    }
    else {
      intValue5 = 4;
    }
    find = VirModel_Find((const char *)(uintptr_t)((intValue5 + 0x17) * 0x10 + text));
    RigidDynCubeObj_SetModel((RigidDynCubeObj *)(uintptr_t)(text), (void **)(uintptr_t)(find));
    *(uint8_t *)(text + 0x1c1) = *(uint8_t *)(text + 0x1c0);
    *(uint8_t *)(text + 0x1c3) = *(uint8_t *)(text + 0x1c2);
  }
  return;

}
