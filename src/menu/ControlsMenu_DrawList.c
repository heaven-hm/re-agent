/*
 * Project I.G.I. (2000) - decompiled function 00423AC0
 *
 * Name      : ControlsMenu_DrawList
 * Module    : menu
 * Signature : uint32_t ControlsMenu_DrawList(int32_t cameraMode, double alpha)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

uint32_t ControlsMenu_DrawList(int32_t cameraMode, double alpha)
{
  int32_t intValue1;
  int32_t intValue2;
  float floatValue3;
  int32_t mode;
  uint32_t uintValue5;
  int32_t localVar_1c;
  int32_t * localVar_18;
  uint32_t localVar_14;
  uint32_t localVar_10;

  mode = Display_GetMode();
  intValue1 = *(int32_t *)(mode + 4);
  intValue2 = *(int32_t *)(cameraMode + 0x20);
  mode = Display_GetMode();
  uintValue5 = *(uint32_t *)(cameraMode + 0x354);
  localVar_1c = (*(int32_t *)(mode + 8) >> 1) + -0xf0 + *(int32_t *)(cameraMode + 0x24);
  mode = uintValue5 + 10;
  if ((int32_t)uintValue5 < mode) {
    localVar_18 = (int32_t *)(cameraMode + 0x154 + uintValue5 * 4);
    floatValue3 = (float)((intValue1 >> 1) + -0x140 + intValue2);
    do {
      intValue1 = localVar_18[-0x40];
      intValue2 = *localVar_18;
      if ((intValue1 != 0) && (intValue2 != 0)) {
        *(uint32_t *)(intValue1 + 0x14) = 0;
        *(uint32_t *)(intValue1 + 0x1c) = 0;
        *(float *)(intValue1 + 4) = floatValue3 + 4.0;
        *(uint32_t *)(intValue1 + 0x18) = 0x43000000;
        *(uint32_t *)(intValue1 + 0x24) = *(uint32_t *)(intValue1 + 0x24) | 0x80000;
        *(float *)(intValue1 + 0x10) = alpha;
        *(float *)(intValue1 + 8) = (float)localVar_1c + 5.0;
        Text_DrawAlt(intValue1);
        *(uint32_t *)(intValue2 + 0x24) = *(uint32_t *)(intValue2 + 0x24) | 0x80000;
        *(uint32_t *)(intValue2 + 0x14) = 0x43000000;
        *(uint32_t *)(intValue2 + 0x18) = 0x42aa0000;
        *(float *)(intValue2 + 4) = floatValue3 + 214.0;
        *(uint32_t *)(intValue2 + 0x1c) = 0;
        *(float *)(intValue2 + 0x10) = alpha;
        *(float *)(intValue2 + 8) = (float)localVar_1c + 5.0;
        Text_DrawAlt(intValue2);
      }
      localVar_14 = 0x41800000;
      if ((uintValue5 & 1) == 0) {
        localVar_14 = 0x42000000;
      }
      Draw_RectA(floatValue3,(float)localVar_1c,0x43520000,0x41a00000,0,localVar_14,0,alpha * 0.5,0x80000,0);
      localVar_10 = 0x42000000;
      if ((uintValue5 & 1) == 0) {
        localVar_10 = 0x42400000;
      }
      Draw_RectA(floatValue3 + 210.0,(float)localVar_1c,0x43160000,0x41a00000,0,localVar_10,0,alpha * 0.5,
                 0x80000,0);
      localVar_1c = localVar_1c + 0x14;
      uintValue5 = uintValue5 + 1;
      localVar_18 = localVar_18 + 1;
    } while ((int32_t)uintValue5 < mode);
  }
  return 0;
}
