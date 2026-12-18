/*
 * Project I.G.I. (2000) - decompiled function 0046AC30
 *
 * Name      : ComputerMenu_Run
 * Module    : menu
 * Signature : void ComputerMenu_Run(ComputerMenu * computerMenu)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ComputerMenu_Run(ComputerMenu * computerMenu)
{
  int32_t matrix = (int32_t)igi_guest_addr((const void *)(computerMenu));
  float floatValue1;
  uint32_t uintValue2;
  int32_t * ptrVal3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  char paused;
  int32_t get;
  int32_t mode;
  uint32_t * uintPtr11;
  uint32_t uintValue12;
  uint32_t stackUint_14;
  uint32_t stackUint_c;
  uint32_t stackUint_8;
  uint32_t stackUint_4;

  get = Computer_Get();
  get = *(int32_t *)(get + 0x14);
  uintValue12 = 0;
  mode = Display_GetMode();
  floatValue4 = (float)*(int32_t *)(mode + 4);
  mode = Display_GetMode();
  floatValue5 = (float)*(int32_t *)(mode + 8);
  paused = Game_IsPaused();
  if (paused == '\0') {
    if (*(int32_t *)(matrix + 0x38) != 0) {
      Task_DeleteChildren((Task *)(uintptr_t)(matrix));
      ComputerMenu_OpenScreen((int)(*(uint32_t *)(matrix + 0x38)));
      *(uint32_t *)(matrix + 0x38) = 0;
    }
    if (*(char *)(matrix + 0x2c) == '\0') {
      mode = Profile_GetActive();
      floatValue1 = *(float *)(get + 0x1b4);
      if (*(int32_t *)(mode + 0x538) != 0) {
        floatValue1 = floatValue1 * -1.0;
      }
      floatValue6 = *(float *)(get + 0x1b0) * floatValue4 * 0.5 + *(float *)(matrix + 0x24);
      *(float *)(matrix + 0x24) = floatValue6;
      floatValue1 = floatValue1 * floatValue5 * 0.5 + *(float *)(matrix + 0x28);
      *(float *)(matrix + 0x28) = floatValue1;
      floatValue7 = floatValue4 * 0.0484375;
      if ((floatValue4 * 0.0484375 <= floatValue6) && (floatValue7 = floatValue4 - floatValue4 * 0.0453125, floatValue6 <= floatValue7)) {
        floatValue7 = floatValue6;
      }
      *(float *)(matrix + 0x24) = floatValue7;
      floatValue4 = floatValue5 * 0.054166667;
      if ((floatValue5 * 0.054166667 <= floatValue1) && (floatValue4 = floatValue5 - floatValue5 * 0.09583333, floatValue1 <= floatValue4)) {
        floatValue4 = floatValue1;
      }
      *(float *)(matrix + 0x28) = floatValue4;
    }
    if (((uint8_t)globalData_00c28f8c & 1) != 0) {
      uintValue12 = 0x10;
    }
    if (((uint8_t)globalData_00c28f8c & 2) != 0) {
      uintValue12 = uintValue12 | 0x20;
    }
    stackUint_14 = (uint32_t)(int64_t)ROUND(*(float *)(matrix + 0x24));
    stackUint_c = stackUint_14;
    stackUint_4 = 0;
    stackUint_14 = (uint32_t)(int64_t)ROUND(*(float *)(matrix + 0x28));
    stackUint_8 = stackUint_14;
    MenuItemTask_SendPointer((MenuItemTask *)(uintptr_t)(*(uint32_t *)(matrix + 0x20)), (int *)(uintptr_t)(&stackUint_c));
    uintValue2 = *(uint32_t *)(matrix + 0x30);
    uintPtr11 = *(uint32_t **)(matrix + 8);
    *(uint32_t *)(matrix + 0x30) = uintValue12;
    *(uint32_t *)(matrix + 0x34) = ~uintValue2 & uintValue12;
    if ((*uintPtr11 != 0) && (uintPtr11 != (uint32_t *)0x0)) {
      do {
        ptrVal3 = (int32_t *)*uintPtr11;
        if (ptrVal3 == (int32_t *)0x0) {
          uintValue12 = 0;
        }
        else {
          uintValue12 = -(uint32_t)(*ptrVal3 != 0) & (uint32_t)ptrVal3;
        }
        (&globalData_00afa6e0)[globalData_00afa7e0] = uintValue12;
        globalData_00afa7e0 = globalData_00afa7e0 + 1;
        if (*(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr11[7] * 4) != (CodePointer *)0x0) {
          (**(CodePointer **)(&globalData_00a970e0 + (uint32_t)(uint16_t)uintPtr11[7] * 4))(uintPtr11);
        }
        uintPtr11 = *(uint32_t **)(&globalData_00afa6dc + globalData_00afa7e0 * 4);
        globalData_00afa7e0 = globalData_00afa7e0 + -1;
      } while (uintPtr11 != (uint32_t *)0x0);
    }
  }
  return;

}
