/*
 * Project I.G.I. (2000) - decompiled function 004A36D0
 *
 * Name      : BandFilter_Draw
 * Module    : fx
 * Signature : void BandFilter_Draw(BandFilter * bandFilter)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void BandFilter_Draw(BandFilter * bandFilter)
{
  double task = (double)igi_guest_addr((const void *)(bandFilter));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  uint32_t uintValue4;
  int32_t intValue5;
  char mode;
  int32_t intValue7;
  int32_t stackInt_3c;
  uint8_t stackBytes_34 [52];

  intValue5 = (int32_t)task;
  intValue7 = SortRender_Add(BandFilter_DrawPrim,0x10,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x20)));
  uintValue4 = globalData_00935c0c;
  *(float *)(intValue7 + 0xc) = task;
  *(uint32_t *)(intValue7 + 4) = uintValue4;
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x28)) != 0.0) {
    mode = Mem_GetMode();
    if (mode == '\0') {
      Mem_SetDefaultMode();
    }
    Game_DataSymbolLoad(stackBytes_34,string_CAMERA_d_00543e50,*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x60)));
    intValue7 = Text_New((Sprite *)(uintptr_t)(*(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x70))), (float)(_globalData_00bcabc0 * _globalData_0093603c + _globalData_00936044 + globalData_00bcabb8), (float)(_globalData_00bcabc4 * _globalData_00936040 + _globalData_00936048 + globalData_00bcabbc), (const char *)(uintptr_t)(stackBytes_34));
    *(uint32_t *)(intValue7 + 0x14) = 0x42c80000;
    *(uint32_t *)(intValue7 + 0x18) = 0x42c80000;
    *(uint32_t *)(intValue7 + 0x1c) = 0x42c80000;
    *(uint32_t *)(intValue7 + 0x24) = *(uint32_t *)(intValue7 + 0x24) | 0x40000;
    *(uint32_t *)(intValue7 + 0xc) = *(uint32_t *)(uintptr_t)(int64_t)(((int32_t)task + 0x20));
    Text_DrawAlt((Text *)(uintptr_t)(intValue7));
    Text_Free((Text *)(uintptr_t)(intValue7));
    if (mode == '\0') {
      Mem_ClearMode();
    }
  }
  if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x28)) == 0.0) {
    if (*(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x20)) <= globalData_00bcadc0) {
      task = globalData_00bcadc0;
    }
    else {
      task = *(float *)(uintptr_t)(int64_t)(((int32_t)task + 0x20));
    }
    stackInt_3c = (int32_t)(int64_t)ROUND(_globalData_00bcabc4);
    floatValue1 = (float)stackInt_3c;
    stackInt_3c = (int32_t)(int64_t)ROUND(_globalData_00bcabc0);
    floatValue2 = (float)stackInt_3c;
    stackInt_3c = (int32_t)(int64_t)ROUND(globalData_00bcabbc);
    floatValue3 = (float)stackInt_3c;
    stackInt_3c = (int32_t)(int64_t)ROUND(globalData_00bcabb8);
    Draw_RectZ((float)stackInt_3c,floatValue3,floatValue2,floatValue1,*(float *)(intValue5 + 100) * 128.0,
               *(float *)(intValue5 + 0x68) * 128.0,*(float *)(intValue5 + 0x6c) * 128.0,0x80000000,0,
               task);
  }
  return;

}
