/*
 * Project I.G.I. (2000) - decompiled function 004F51D0
 *
 * Name      : CutScene_RunHandler
 * Module    : cutscene
 * Signature : void CutScene_RunHandler(CutScene * cutScene)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "cutscene.h"

void CutScene_RunHandler(CutScene * cutScene)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(cutScene));
  int32_t * ptrVal1;
  char expr;
  uint32_t uintValue3;
  uint32_t frame;
  int32_t frame2;
  uint32_t * uintPtr6;
  long double floatValue7;
  int32_t stackInt_8;

  uintPtr6 = *(uint32_t **)(count + 8);
  if ((*uintPtr6 != 0) && (uintPtr6 != (uint32_t *)0x0)) {
    do {
      ptrVal1 = (int32_t *)*uintPtr6;
      if (ptrVal1 == (int32_t *)0x0) {
        uintValue3 = 0;
      }
      else {
        uintValue3 = -(uint32_t)(*ptrVal1 != 0) & (uint32_t)ptrVal1;
      }
      (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue3;
      globalData_00afa7e0 = globalData_00afa7e0 + 1;
      if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4) != (CodePointer *)0x0) {
        (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr6[7] * 4))(uintPtr6);
      }
      uintPtr6 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
      globalData_00afa7e0 = globalData_00afa7e0 + -1;
    } while (uintPtr6 != (uint32_t *)0x0);
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(count + 0x7c));
  if (expr != '\0') {
    floatValue7 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(count + 0x7c), (Task *)(uintptr_t)(count));
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackInt_8))){(const void *)&(stackInt_8)}), 0, (char)(int64_t)ROUND(floatValue7));
    *(char *)(count + 0x60) = (char)stackInt_8;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(count + 0xcc));
  if (expr != '\0') {
    floatValue7 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(count + 0xcc), (Task *)(uintptr_t)(count));
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackInt_8))){(const void *)&(stackInt_8)}), 0, (char)(int64_t)ROUND(floatValue7));
    if ((char)stackInt_8 != '\0') {
      *(uint32_t *)(count + 100) = 0;
      *(uint8_t *)(count + 0x61) = 0;
    }
  }
  if (*(char *)(count + 0x26d) == '\0') {
label_004f52a8:
    if (*(char *)(count + 0x60) != '\0') goto label_004f52ad;
    frame2 = Screen_GetFrame();
    if (*(int32_t *)(count + 0x270) != frame2) {
      if (*(int32_t *)(count + 0x260) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x260)));
        *(uint32_t *)(count + 0x260) = 0;
      }
      if (*(int32_t *)(count + 0x25c) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x25c)));
        *(uint32_t *)(count + 0x25c) = 0;
      }
      if (*(int32_t *)(count + 0x264) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x264)));
        *(uint32_t *)(count + 0x264) = 0;
      }
      if (*(int32_t *)(count + 0x268) != 0) {
        Task_Delete((Task *)(uintptr_t)(*(int32_t *)(count + 0x268)));
        *(uint32_t *)(count + 0x268) = 0;
      }
    }
  }
  else {
    if (*(char *)(count + 0x60) == '\0') {
      frame = Screen_GetFrame();
      *(uint32_t *)(count + 0x270) = frame;
      goto label_004f52a8;
    }
label_004f52ad:
    *(uint8_t *)(count + 0x26c) = 0;
    CutScene_Update((CutScene *)(uintptr_t)(count));
    expr = VarString_HasExpr((VarString *)(uintptr_t)(count + 0x11c));
    if (expr == '\0') {
      *(int32_t *)(count + 100) = *(int32_t *)(count + 100) + 1;
    }
    else {
      floatValue7 = (long double)VarString_EvalReal((VarString *)(uintptr_t)(count + 0x11c), (Task *)(uintptr_t)(count));
      stackInt_8 = (int32_t)(int64_t)ROUND(floatValue7 * (long double)_globalData_00a76c54);
      stackInt_8 = *(int32_t *)(count + 100) + stackInt_8;
      *(int32_t *)(count + 100) = stackInt_8;
      if (stackInt_8 < 0) {
        *(uint32_t *)(count + 100) = 0;
      }
    }
  }
  if (*(char *)(count + 0x26d) == '\0') {
    if (*(char *)(count + 0x60) != '\0') {
      expr = VarString_HasExpr((VarString *)(uintptr_t)(count + 0x16c));
      if (expr != '\0') {
        VarString_EvalReal((VarString *)(uintptr_t)(count + 0x16c), (Task *)(uintptr_t)(count));
      }
    }
    if (*(char *)(count + 0x26d) == '\0') goto label_004f53c1;
  }
  if (*(char *)(count + 0x60) != '\0') {
    *(uint8_t *)(count + 0x26d) = *(uint8_t *)(count + 0x60);
    return;
  }
  expr = VarString_HasExpr((VarString *)(uintptr_t)(count + 0x1bc));
  if (expr == '\0') {
    *(uint8_t *)(count + 0x26d) = *(uint8_t *)(count + 0x60);
    return;
  }
  VarString_EvalReal((VarString *)(uintptr_t)(count + 0x1bc), (Task *)(uintptr_t)(count));
label_004f53c1:
  *(uint8_t *)(count + 0x26d) = *(uint8_t *)(count + 0x60);
  return;

}
