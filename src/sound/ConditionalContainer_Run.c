/*
 * Project I.G.I. (2000) - decompiled function 004874E0
 *
 * Name      : ConditionalContainer_Run
 * Module    : sound
 * Signature : void ConditionalContainer_Run(ConditionalContainer * conditionalContainer)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "sound.h"

void ConditionalContainer_Run(ConditionalContainer * conditionalContainer)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(conditionalContainer));
  int32_t intValue1;
  int32_t * ptrVal2;
  int32_t intValue3;
  char expr;
  char expr2;
  uint32_t event1;
  uint32_t world;
  uint32_t * uintPtr8;
  long double floatValue9;
  uint64_t stackUint_c;
  uint32_t stackUint_4;

  intValue3 = count;
  expr2 = *(char *)(count + 0x110);
  intValue1 = count + 0x20;
  expr = VarString_HasExpr((VarString *)(uintptr_t)(intValue1));
  if (expr != '\0') {
    floatValue9 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(intValue1), (Task *)(uintptr_t)(intValue3));
    stackUint_c = (uint64_t)ROUND(floatValue9);
    *(uint8_t *)(intValue3 + 0x110) = (uint8_t)stackUint_c;
  }
  if ((*(char *)(intValue3 + 0x110) == '\0') && (expr2 == '\0')) {
    if (*(char *)(intValue3 + 0x112) != '\0') {
      count = Game_GetWorld();
      uintPtr8 = *(uint32_t **)(intValue3 + 8);
      if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uintPtr8;
          if (ptrVal2 == (int32_t *)0x0) {
            event1 = 0;
          }
          else {
            event1 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = event1;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          event1 = World_GetEvent1();
          if ((CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                      (uintPtr8,&count);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr8 != (uint32_t *)0x0);
      }
      *(uint8_t *)(intValue3 + 0x112) = 0;
    }
  }
  else {
    if (*(char *)(intValue3 + 0x112) == '\0') {
      stackUint_c = stackUint_c & 0xffffffff00000000;
      world = Game_GetWorld();
      uintPtr8 = *(uint32_t **)(intValue3 + 8);
      stackUint_c = ((uint64_t)(((uint64_t)(world) << 32) | ((uint64_t)((uint32_t)stackUint_c) & 0xFFFFFFFFULL)));
      stackUint_4 = 2;
      if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
        do {
          ptrVal2 = (int32_t *)*uintPtr8;
          if (ptrVal2 == (int32_t *)0x0) {
            event1 = 0;
          }
          else {
            event1 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
          }
          (&globalData_00afa6e0)[globalData_00afa7e0] = event1;
          globalData_00afa7e0 = globalData_00afa7e0 + 1;
          event1 = World_GetEvent0();
          if ((CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]] !=
              (CodePointer *)0x0) {
            (*(CodePointer *)(&globalData_00a96ae0)[(event1 & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr8[7]])
                      (uintPtr8,&stackUint_c);
          }
          globalData_00afa7e0 = globalData_00afa7e0 + -1;
          uintPtr8 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
        } while (uintPtr8 != (uint32_t *)0x0);
      }
      *(uint8_t *)(intValue3 + 0x112) = 1;
    }
    uintPtr8 = *(uint32_t **)(intValue3 + 8);
    if ((*uintPtr8 != 0) && (uintPtr8 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr8;
        if (ptrVal2 == (int32_t *)0x0) {
          event1 = 0;
        }
        else {
          event1 = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = event1;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr8[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr8[7] * 4))(uintPtr8);
        }
        uintPtr8 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr8 != (uint32_t *)0x0);
    }
  }
  if (*(char *)(intValue3 + 0x110) != '\0') {
    if (expr2 == '\0') {
      expr2 = VarString_HasExpr((VarString *)(uintptr_t)(intValue3 + 0x70));
      if (expr2 == '\0') {
        return;
      }
      VarString_EvalReal((VarString *)(uintptr_t)(intValue3 + 0x70), (Task *)(uintptr_t)(intValue3));
      return;
    }
    if (*(char *)(intValue3 + 0x110) != '\0') {
      return;
    }
  }
  if (expr2 != '\0') {
    expr2 = VarString_HasExpr((VarString *)(uintptr_t)(intValue3 + 0xc0));
    if (expr2 != '\0') {
      VarString_EvalReal((VarString *)(uintptr_t)(intValue3 + 0xc0), (Task *)(uintptr_t)(intValue3));
    }
  }
  return;

}
