/*
 * Project I.G.I. (2000) - decompiled function 00423930
 *
 * Name      : ControlsMenu_DrawFrame
 * Module    : menu
 * Signature : void ControlsMenu_DrawFrame(ControlsMenu * controlsMenu, float floatValue)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void ControlsMenu_DrawFrame(ControlsMenu * controlsMenu, float floatValue)
{
  int32_t cameraMode = (int32_t)igi_guest_addr((const void *)(controlsMenu));
  uint32_t alpha = (uint32_t)(floatValue);
  int32_t intValue1;
  int32_t intValue2;
  float floatValue3;
  float floatValue4;
  int32_t mode;
  int32_t mode2;
  uint32_t * uintPtr7;
  int32_t intValue8;
  float * floatPtr9;
  float * floatPtr10;
  uint32_t localVar_c8;
  uint32_t localVar_c4;
  uint32_t localVar_c0;
  uint32_t localVar_bc;
  float * localVar_b8;
  float localVar_b4 [7];
  uint32_t localVar_98 [2];
  float localVar_90;
  float localVar_8c;
  float localVar_6c;
  float localVar_68;
  float localVar_48;
  float localVar_44;
  float localVar_24 [9];

  mode = Display_GetMode();
  mode = (*(int32_t *)(mode + 4) >> 1) + -0x140 + *(int32_t *)(cameraMode + 0x20);
  mode2 = Display_GetMode();
  intValue1 = *(int32_t *)(cameraMode + 0x2c);
  intValue2 = *(int32_t *)(cameraMode + 0x28);
  intValue8 = 4;
  mode2 = (*(int32_t *)(mode2 + 8) >> 1) + *(int32_t *)(cameraMode + 0x24) + -0xef;
  globalData_00a84a50 = 0;
  globalData_00a84a58 = 0;
  uintPtr7 = localVar_98;
  do {
    uintPtr7[-1] = 0;
    *uintPtr7 = 0x3f800000;
    uintPtr7[1] = 0;
    uintPtr7[-2] = alpha;
    uintPtr7[-4] = 0;
    uintPtr7[-3] = 0;
    uintPtr7[-5] = 0x3f800000;
    uintPtr7 = uintPtr7 + 9;
    intValue8 = intValue8 + -1;
  } while (intValue8 != 0);
  floatValue3 = (float)(mode + 1);
  localVar_b4[0] = floatValue3;
  floatValue4 = (float)mode2;
  localVar_c0 = 0;
  localVar_b4[1] = floatValue4;
  localVar_90 = (float)(mode + intValue2);
  localVar_c4 = 0x80000;
  localVar_8c = floatValue4;
  localVar_c8 = 1;
  localVar_6c = localVar_90;
  localVar_68 = (float)(intValue1 + -1 + mode2);
  localVar_bc = 5;
  localVar_48 = floatValue3;
  localVar_44 = localVar_68;
  floatPtr9 = localVar_b4;
  floatPtr10 = localVar_24;
  for (mode = 9; mode != 0; mode = mode + -1) {
    *floatPtr10 = *floatPtr9;
    floatPtr9 = floatPtr9 + 1;
    floatPtr10 = floatPtr10 + 1;
  }
  localVar_b8 = localVar_b4;
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  localVar_b4[0] = floatValue3 + 210.0;
  localVar_b8 = localVar_b4;
  localVar_bc = 2;
  localVar_8c = ((float)intValue1 + floatValue4) - 1.0;
  localVar_b4[1] = floatValue4;
  localVar_90 = localVar_b4[0];
  (*(CodePointer *)(uintptr_t)(int64_t)((&globalData_00a94e84)[globalData_00a84a54]))(&localVar_c8);
  return;

}
