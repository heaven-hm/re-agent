/*
 * Project I.G.I. (2000) - decompiled function 0046E5B0
 *
 * Name      : GunHolder_Run
 * Module    : weapon
 * Signature : void GunHolder_Run(GunHolder * gunHolder)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "weapon.h"

void GunHolder_Run(GunHolder * gunHolder)
{
  int32_t task = (int32_t)igi_guest_addr((const void *)(gunHolder));
  char charValue1;
  int32_t * ptrVal2;
  char expr;
  uint32_t maskType;
  uint32_t moveEvent;
  int32_t intValue6;
  uint32_t * uintPtr7;
  uint32_t * uintPtr8;
  uint32_t * uintPtr9;
  long double floatValue10;
  uint64_t stackUint_c;
  int32_t stackInt_4;

  charValue1 = *(char *)(task + 0x2698);
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x2644));
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x2644), (Task *)(uintptr_t)(task));
    stackUint_c = (int64_t)ROUND(floatValue10);
    *(uint32_t *)(task + 0x2694) = (uint32_t)stackUint_c;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(task + 0x25f4));
  if (expr != '\0') {
    floatValue10 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(task + 0x25f4), (Task *)(uintptr_t)(task));
    stackUint_c = (int64_t)ROUND(floatValue10);
    *(uint8_t *)(task + 0x2698) = (uint8_t)stackUint_c;
  }
  if (*(char *)(task + 0x2698) == '\0') {
    if (charValue1 != '\0') {
      AIDetection_RemoveRefs((AIDetection *)(uintptr_t)(task + 0x168));
      maskType = Human_GetMaskType(4,8);
      AIDetector_Init(task + 0x168,1,4,maskType);
    }
  }
  else {
    uintPtr8 = (uint32_t *)(task + 0x20);
    uintPtr9 = (uint32_t *)(task + 0xf0);
    for (intValue6 = 6; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    uintPtr8 = (uint32_t *)(task + 0x70);
    uintPtr9 = (uint32_t *)(task + 0x108);
    for (intValue6 = 10; intValue6 != 0; intValue6 = intValue6 + -1) {
      *uintPtr9 = *uintPtr8;
      uintPtr8 = uintPtr8 + 1;
      uintPtr9 = uintPtr9 + 1;
    }
    *(uint8_t *)(task + 0x160) = 0;
    AIDetector_Update((AIDetector *)(uintptr_t)(task + 0x168), (DetectView *)(uintptr_t)((uint32_t *)(task + 0xf0)), (Task *)(uintptr_t)(task), (int)(*(uint32_t *)(task + 0x2694)));
  }
  uintPtr7 = *(uint32_t **)(task + 8);
  if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
    do {
      ptrVal2 = (int32_t *)*uintPtr7;
      if (ptrVal2 == (int32_t *)0x0) {
        moveEvent = 0;
      }
      else {
        moveEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr7[7] * 4))(uintPtr7);
      }
      uintPtr7 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr7 != (uint32_t *)0x0);
  }
  intValue6 = *(int32_t *)(task + 0xe8);
  if (intValue6 != 0) {
    (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)*(uint16_t *)(intValue6 + 0x1c) * 4))(intValue6);
    stackUint_c = ((uint64_t)(((uint64_t)(task + 0x70) << 32) | ((uint64_t)(task + 0x20) & 0xFFFFFFFFULL)));
    stackInt_4 = task;
    uintPtr7 = *(uint32_t **)(*(int32_t *)(task + 0xe8) + 8);
    if ((*uintPtr7 != 0) && (uintPtr7 != (uint32_t *)0x0)) {
      do {
        ptrVal2 = (int32_t *)*uintPtr7;
        if (ptrVal2 == (int32_t *)0x0) {
          moveEvent = 0;
        }
        else {
          moveEvent = -(uint32_t)(*ptrVal2 != 0) & (uint32_t)ptrVal2;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = moveEvent;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        moveEvent = MagicObj_GetMoveEvent();
        if ((CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]] != (CodePointer *)0x0
           ) {
          (*(CodePointer *)(&globalData_00a96ae0)[(moveEvent & 0xff) * 0x180 + (uint32_t)(uint16_t)uintPtr7[7]])
                    (uintPtr7,&stackUint_c);
        }
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
        uintPtr7 = (uint32_t *)(uintptr_t)(int64_t)((&globalData_00afa6e0)[globalData_00afa7e0]);
      } while (uintPtr7 != (uint32_t *)0x0);
    }
  }
  return;

}
