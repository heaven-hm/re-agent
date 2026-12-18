/*
 * Project I.G.I. (2000) - decompiled function 00460EE0
 *
 * Name      : Human_UpdateUse
 * Module    : human
 * Signature : void Human_UpdateUse(Human * human2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

void Human_UpdateUse(Human * human2)
{
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  uint16_t uintValue1;
  CodePointer * charPtr2;
  uint32_t uintValue3;
  char player;
  int32_t * ptrVal5;
  int32_t taskList0;
  uint32_t event2;
  int32_t intValue8;
  int32_t intValue9;
  uint32_t * uintPtr10;
  uint32_t * uintPtr11;
  int32_t localVar_d8 [2];
  uint8_t localVar_d0 [24];
  uint8_t localVar_b8 [40];
  uint32_t localVar_90 [10];
  uint32_t localVar_68;
  uint32_t localVar_64;
  uint32_t localVar_60;
  uint32_t localVar_5c;
  uint32_t localVar_58;
  int32_t localVar_50 [2];
  uint32_t localVar_48 [6];
  uint32_t stackBytes_30 [7];
  int32_t stackInt_14;
  int32_t stackInt_10;
  uint32_t stackUint_c;

  Human_SetAttached(human,0);
  if ((*(uint8_t *)(human + 0x2f4) & 4) != 0) {
    if (*(char *)(human + 0x7b8) == '\0') {
      localVar_d8[0] = human;
      HumanView_GetEye((double *)(uintptr_t)(localVar_d0), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
      HumanView_GetMatrix((Matrix *)(uintptr_t)(localVar_b8), (HumanView *)(uintptr_t)(*(uint32_t *)(human + 0x4ec)));
      uintPtr10 = (uint32_t *)(human + 0x78);
      uintPtr11 = localVar_90;
      for (intValue8 = 10; intValue8 != 0; intValue8 = intValue8 + -1) {
        *uintPtr11 = *uintPtr10;
        uintPtr10 = uintPtr10 + 1;
        uintPtr11 = uintPtr11 + 1;
      }
      player = Human_IsPlayer((Human *)(uintptr_t)(human));
      if (player == '\0') {
        localVar_68 = 0x40490fdb;
      }
      else {
        localVar_68 = 0x3f490fdb;
      }
      localVar_60 = 0;
      localVar_5c = 0x40c00000;
      localVar_58 = 0;
      intValue8 = 0;
      localVar_64 = localVar_68;
      ptrVal5 = (int32_t *)Game_GetTaskList0();
      if (0 < *ptrVal5) {
        intValue9 = 8;
        do {
          taskList0 = Game_GetTaskList0();
          uintValue1 = *(uint16_t *)(*(int32_t *)(taskList0 + intValue9) + 0x1c);
          event2 = Game_GetEvent2();
          charPtr2 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uintValue1 + (event2 & 0xff) * 0x180];
          taskList0 = Game_GetTaskList0();
          (*charPtr2)(*(uint32_t *)(taskList0 + intValue9));
          intValue8 = intValue8 + 1;
          intValue9 = intValue9 + 4;
          ptrVal5 = (int32_t *)Game_GetTaskList0();
        } while (intValue8 < *ptrVal5);
      }
      Human_SetAttached(human,localVar_58);
    }
    if ((*(int32_t **)(human + 0x7b4) != (int32_t *)0x0) &&
       (intValue8 = **(int32_t **)(human + 0x7b4), intValue8 != 0)) {
      uintValue3 = *(uint32_t *)(human + 0x7bc);
      localVar_50[0] = human;
      uintPtr10 = (uint32_t *)(human + 0x20);
      uintPtr11 = localVar_48;
      for (intValue9 = 6; intValue9 != 0; intValue9 = intValue9 + -1) {
        *uintPtr11 = *uintPtr10;
        uintPtr10 = uintPtr10 + 1;
        uintPtr11 = uintPtr11 + 1;
      }
      uintPtr10 = (uint32_t *)(human + 0x534);
      uintPtr11 = stackBytes_30;
      for (intValue9 = 7; intValue9 != 0; intValue9 = intValue9 + -1) {
        *uintPtr11 = *uintPtr10;
        uintPtr10 = uintPtr10 + 1;
        uintPtr11 = uintPtr11 + 1;
      }
      stackInt_14 = human + 0x1b0;
      stackInt_10 = human + 0x110;
      stackUint_c = uintValue3;
      event2 = Game_GetEvent4();
      (*(CodePointer *)(&globalData_00a96ae0)[(event2 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(intValue8 + 0x1c)])
                (intValue8,localVar_50);
      *(int32_t *)(human + 0x7bc) = *(int32_t *)(human + 0x7bc) + 1;
    }
  }
  return;

}
