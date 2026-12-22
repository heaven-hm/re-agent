/*
 * Project I.G.I. (2000) - decompiled function 004A4D10
 *
 * Name      : HandiCamFilter_Draw
 * Module    : handicamfilter
 * Signature : void HandiCamFilter_Draw(HandiCamFilter * handiCamFilter)
 * Evidence  : CFG gate PASS, structural score 0.727, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph-weak)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "handicamfilter.h"

void HandiCamFilter_Draw(HandiCamFilter * handiCamFilter)
{
  int32_t param1 = (int32_t)igi_guest_addr((const void *)(handiCamFilter));
  float floatValue1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  char mode;
  int32_t intValue6;
  int32_t intValue7;
  int32_t intValue8;
  uint32_t stackUint_44;
  int32_t stackInt_3c;
  uint8_t stackBytes_34 [52];

  intValue6 = SortRender_Add(HandiCamFilter_DrawPrim,0x10,*(uint32_t *)(param1 + 0x2c));
  *(uint32_t *)(intValue6 + 4) = globalData_00935c08;
  *(int32_t *)(intValue6 + 0xc) = param1;
  mode = Mem_GetMode();
  if (mode == '\0') {
    Mem_SetDefaultMode();
  }
  stackInt_3c = (int32_t)(int64_t)ROUND(_globalData_00936038);
  intValue6 = ((stackInt_3c / 0x18) / 0x3c) % 0x3c;
  Game_DataSymbolLoad(stackBytes_34,string_2_2d_2_2d_2_2d_2_2d_00543e5c,intValue6 / 0x3c,intValue6,
                      (stackInt_3c / 0x18) % 0x3c,stackInt_3c % 0x18);
  intValue6 = Text_New((Sprite *)(uintptr_t)(*(uint32_t *)(param1 + 0x30)), (float)((_globalData_00bcabc0 * 0.9 + globalData_00bcabb8) - (float)_globalData_00936030), (float)((_globalData_00bcabc4 * 0.8 + globalData_00bcabbc) - (float)_globalData_00936034), (const char *)(uintptr_t)(stackBytes_34));
  *(uint32_t *)(intValue6 + 0x14) = 0x42c80000;
  *(uint32_t *)(intValue6 + 0x18) = 0x42c80000;
  *(uint32_t *)(intValue6 + 0x1c) = 0x42c80000;
  *(uint32_t *)(intValue6 + 0x24) = *(uint32_t *)(intValue6 + 0x24) | 0x40000;
  *(uint32_t *)(intValue6 + 0xc) = *(uint32_t *)(param1 + 0x2c);
  Text_DrawAlt((Text *)(uintptr_t)(intValue6));
  Text_Free((Text *)(uintptr_t)(intValue6));
  if (mode == '\0') {
    Mem_ClearMode();
  }
  stackUint_44 = 0;
  if (0.75 <= *(float *)(param1 + 0x4c)) {
    stackUint_44 = 0x3f800000;
  }
  floatValue1 = _globalData_00bcabc0 * 0.07;
  intValue6 = param1 + 0x34;
  intValue7 = Sprite_Height((Sprite *)(uintptr_t)(intValue6));
  intValue8 = Sprite_Width((Sprite *)(uintptr_t)(intValue6));
  floatValue4 = _globalData_00bcabc0 * 0.1 + (float)_globalData_00936028 + globalData_00bcabb8;
  floatValue3 = _globalData_00bcabc4 * 0.2 + (float)_globalData_0093602c + globalData_00bcabbc;
  floatValue2 = floatValue3 + ((float)intValue7 / (float)intValue8) * floatValue1;
  floatValue1 = floatValue4 + floatValue1;
  QVertex_DrawQuadEx((Sprite *)(uintptr_t)(intValue6), (float)(floatValue4), (float)(floatValue2), (float)(floatValue1), (float)(floatValue2), (float)(floatValue4), (float)(floatValue3), (float)(floatValue1), (float)(floatValue3), (float)(0x43000000), (float)(0x43000000), (float)(0x43000000), (float)(*(uint32_t *)(param1 + 0x2c)), (float)(stackUint_44), (int)(0), (unsigned int)(0x10c0000), (int)(0));
  return;

}
