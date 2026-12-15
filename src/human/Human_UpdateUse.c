/*
 * Project I.G.I. (2000) - decompiled function 00460EE0
 *
 * Name      : Human_UpdateUse
 * Module    : human
 * Signature : uint32_t Human_UpdateUse(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_UpdateUse(int32_t arg1)
{
  uint16_t uVal1;
  CodePointer * cPtr2;
  uint32_t uVal3;
  char cVal4;
  int32_t * ptrVal5;
  int32_t iVal6;
  uint32_t uVal7;
  int32_t iVal8;
  int32_t iVal9;
  uint32_t * uPtr10;
  uint32_t * uPtr11;
  int32_t local_d8 [2];
  uint8_t local_d0 [24];
  uint8_t local_b8 [40];
  uint32_t local_90 [10];
  uint32_t local_68;
  uint32_t local_64;
  uint32_t local_60;
  uint32_t local_5c;
  uint32_t local_58;
  int32_t local_50 [2];
  uint32_t local_48 [6];
  uint32_t stackArr_30 [7];
  int32_t stackI_14;
  int32_t stackI_10;
  uint32_t stackU_c;

  Human_SetAttached(arg1,0);
  if ((*(uint8_t *)(arg1 + 0x2f4) & 4) != 0) {
    if (*(char *)(arg1 + 0x7b8) == '\0') {
      local_d8[0] = arg1;
      HumanView_GetEye(local_d0,*(uint32_t *)(arg1 + 0x4ec));
      HumanView_GetMatrix(local_b8,*(uint32_t *)(arg1 + 0x4ec));
      uPtr10 = (uint32_t *)(arg1 + 0x78);
      uPtr11 = local_90;
      for (iVal8 = 10; iVal8 != 0; iVal8 = iVal8 + -1) {
        *uPtr11 = *uPtr10;
        uPtr10 = uPtr10 + 1;
        uPtr11 = uPtr11 + 1;
      }
      cVal4 = Human_IsPlayer(arg1);
      if (cVal4 == '\0') {
        local_68 = 0x40490fdb;
      }
      else {
        local_68 = 0x3f490fdb;
      }
      local_60 = 0;
      local_5c = 0x40c00000;
      local_58 = 0;
      iVal8 = 0;
      local_64 = local_68;
      ptrVal5 = (int32_t *)Game_GetTaskList0();
      if (0 < *ptrVal5) {
        iVal9 = 8;
        do {
          iVal6 = Game_GetTaskList0();
          uVal1 = *(uint16_t *)(*(int32_t *)(iVal6 + iVal9) + 0x1c);
          uVal7 = Game_GetEvent2();
          cPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal7 & 0xff) * 0x180];
          iVal6 = Game_GetTaskList0(local_d8);
          (*cPtr2)(*(uint32_t *)(iVal6 + iVal9));
          iVal8 = iVal8 + 1;
          iVal9 = iVal9 + 4;
          ptrVal5 = (int32_t *)Game_GetTaskList0();
        } while (iVal8 < *ptrVal5);
      }
      Human_SetAttached(arg1,local_58);
    }
    if ((*(int32_t **)(arg1 + 0x7b4) != (int32_t *)0x0) &&
       (iVal8 = **(int32_t **)(arg1 + 0x7b4), iVal8 != 0)) {
      uVal3 = *(uint32_t *)(arg1 + 0x7bc);
      local_50[0] = arg1;
      uPtr10 = (uint32_t *)(arg1 + 0x20);
      uPtr11 = local_48;
      for (iVal9 = 6; iVal9 != 0; iVal9 = iVal9 + -1) {
        *uPtr11 = *uPtr10;
        uPtr10 = uPtr10 + 1;
        uPtr11 = uPtr11 + 1;
      }
      uPtr10 = (uint32_t *)(arg1 + 0x534);
      uPtr11 = stackArr_30;
      for (iVal9 = 7; iVal9 != 0; iVal9 = iVal9 + -1) {
        *uPtr11 = *uPtr10;
        uPtr10 = uPtr10 + 1;
        uPtr11 = uPtr11 + 1;
      }
      stackI_14 = arg1 + 0x1b0;
      stackI_10 = arg1 + 0x110;
      stackU_c = uVal3;
      uVal7 = Game_GetEvent4();
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal7 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal8 + 0x1c)])
                (iVal8,local_50);
      *(int32_t *)(arg1 + 0x7bc) = *(int32_t *)(arg1 + 0x7bc) + 1;
    }
  }
  return;
}
