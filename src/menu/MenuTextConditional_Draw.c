/*
 * Project I.G.I. (2000) - decompiled function 004208F0
 *
 * Name      : MenuTextConditional_Draw
 * Module    : menu
 * Signature : void MenuTextConditional_Draw(MenuTextConditional * menuTextConditional)
 * Evidence  : CFG gate PASS, structural score 0.5, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

void MenuTextConditional_Draw(MenuTextConditional * menuTextConditional)
{
  double material = (double)igi_guest_addr((const void *)(menuTextConditional));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  bool byteValue5;
  int32_t intValue6;
  uint16_t type;
  int32_t fade;
  int32_t drawEvent;
  uint32_t uintValue10;
  int32_t mode;
  float * floatPtr12;
  float * stackFloatPtr_c;

  intValue6 = (int32_t)material;
  mode = *(int32_t *)(uintptr_t)(int64_t)(((int32_t)material + 0x114));
  fade = MenuManager_GetFade((MenuManager *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)material + 0x44))));
  material = (float)(fade + -8) * 0.125;
  if (material <= 0.0) {
    material = 0.0;
  }
  if (*(int32_t *)(intValue6 + 0x214) != 0) {
    type = MenuWindow_GetType();
    drawEvent = Screen_GetDrawEvent();
    (*(CodePointer *)(&globalData_00a96ae0)[(uint32_t)type + drawEvent * 0x180])(intValue6);
    if (mode != 0) {
      if ((fade != 0x10) || (byteValue5 = true, *(char *)(intValue6 + 0x4d) == '\0')) {
        byteValue5 = false;
      }
      uintValue10 = *(uint32_t *)(intValue6 + 0x118) & 0xf;
      if (byteValue5) {
        fade = uintValue10 * 0xc;
        floatPtr12 = (float *)(&globalData_0053b70c + fade);
        stackFloatPtr_c = (float *)(&globalData_0053b710 + fade);
        *(float *)(mode + 0x14) = *(float *)(&globalData_0053b708 + fade) * 0.5 + 64.0;
        *(float *)(mode + 0x18) = *floatPtr12 * 0.5 + 64.0;
        floatValue1 = *stackFloatPtr_c * 0.5 + 64.0;
      }
      else {
        fade = uintValue10 * 0xc;
        floatPtr12 = (float *)(&globalData_0053b70c + fade);
        *(uint32_t *)(mode + 0x14) = *(uint32_t *)(&globalData_0053b708 + fade);
        *(float *)(mode + 0x18) = *floatPtr12;
        floatValue1 = *(float *)(&globalData_0053b710 + fade);
        stackFloatPtr_c = (float *)(&globalData_0053b710 + fade);
      }
      *(float *)(mode + 0x1c) = floatValue1;
      if (*(int32_t *)(intValue6 + 0x210) == 0 || (*(uint32_t *)(intValue6 + 0x118) & 0x10) != 0) {
        material = material * 0.5;
      }
      *(float *)(mode + 0x10) = material;
      *(uint32_t *)(mode + 0x24) = *(uint32_t *)(mode + 0x24) | 0x80000;
      mode = Display_GetMode();
      *(float *)(*(int32_t *)(intValue6 + 0x114) + 4) =
           ((float)*(int32_t *)(intValue6 + 0x20) - 320.0) + (float)(*(int32_t *)(mode + 4) >> 1);
      mode = Display_GetMode();
      *(float *)(*(int32_t *)(intValue6 + 0x114) + 8) =
           ((float)*(int32_t *)(intValue6 + 0x24) - 240.0) + (float)(*(int32_t *)(mode + 8) >> 1);
      Text_DrawAlt((Text *)(uintptr_t)(*(uint32_t *)(intValue6 + 0x114)));
      if (byteValue5) {
        mode = Display_GetMode();
        floatValue1 = (float)((*(int32_t *)(mode + 4) >> 1) + -0x140 + *(int32_t *)(intValue6 + 0x20)) -
                (float)*(int32_t *)(intValue6 + 0x28) * 0.4;
        mode = *(int32_t *)(intValue6 + 0x2c);
        fade = Display_GetMode();
        floatValue2 = (float)((*(int32_t *)(fade + 8) >> 1) + -0xf0 + *(int32_t *)(intValue6 + 0x24)) -
                (float)mode * 0.2;
        floatValue3 = (float)*(int32_t *)(intValue6 + 0x28) * 1.8 + floatValue1;
        floatValue4 = (float)mode * 1.4 + floatValue2;
        QVertex_DrawQuad(*(uint32_t *)(intValue6 + 0x20c),floatValue1,floatValue2,floatValue3,floatValue2,floatValue1,floatValue4,floatValue3,
                         floatValue4,*(float *)(&globalData_0053b708 + uintValue10 * 0xc) * 0.2,*floatPtr12 * 0.2,
                         *stackFloatPtr_c * 0.2,0,8,0);
      }
    }
  }
  return;

}
