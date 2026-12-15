/*
 * Project I.G.I. (2000) - decompiled function 00460400
 *
 * Name      : Human_RenderHandler
 * Module    : human
 * Signature : uint32_t Human_RenderHandler(int32_t arg1, int32_t *arg2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

uint32_t Human_RenderHandler(int32_t arg1, int32_t *arg2)
{
  uint16_t uVal1;
  int32_t iVal2;
  CodePointer * cPtr3;
  float fVal4;
  float fVal5;
  float fVal6;
  float fVal7;
  int32_t * ptrVal8;
  int32_t iVal9;
  int32_t iVal10;
  int32_t iVal11;
  uint32_t uVal12;
  uint32_t uVal13;
  float stackF_14;

  ptrVal8 = arg2;
  iVal2 = *arg2;
  iVal9 = Game_Get();
  iVal9 = *(int32_t *)(iVal9 + 0x5c);
  iVal10 = Display_GetMode();
  iVal10 = *(int32_t *)(iVal10 + 4);
  iVal11 = Display_GetMode();
  iVal11 = *(int32_t *)(iVal11 + 8);
  if (*(int32_t *)(iVal9 + 0xe8) != 1) {
    return;
  }
  iVal9 = WeaponSlots_Get(arg1 + 0x4c4,0);
  if (iVal9 != 0) {
    uVal12 = StatusScreen_GetEvent();
    if ((CodePointer *)(&globalData_00a96ae0)[(uVal12 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)] !=
        (CodePointer *)0x0) {
      (*(CodePointer *)(&globalData_00a96ae0)[(uVal12 & 0xff) * 0x180 + (uint32_t)*(uint16_t *)(iVal9 + 0x1c)])
                (iVal9,ptrVal8);
    }
  }
  if ((*(char *)(arg1 + 0x7b8) == '\0') && (iVal9 = Human_GetAttached(arg1), iVal9 != 0)) {
    arg2 = (int32_t *)*ptrVal8;
    iVal9 = Human_GetAttached(arg1);
    uVal1 = *(uint16_t *)(iVal9 + 0x1c);
    uVal12 = Game_GetEvent6();
    cPtr3 = (CodePointer *)(&globalData_00a96ae0)[(uint32_t)uVal1 + (uVal12 & 0xff) * 0x180];
    if (cPtr3 != (CodePointer *)0x0) {
      uVal13 = Human_GetAttached(arg1,&arg2);
      (*cPtr3)(uVal13);
    }
  }
  else {
    StatusScreen_ResetBlink(*ptrVal8);
  }
  stackF_14 = 1.0 - *(float *)(arg1 + 0x254) / *(float *)(arg1 + 600);
  if (stackF_14 < 0.0) {
    stackF_14 = 0.0;
  }
  iVal9 = iVal2 + 0x8c;
  fVal4 = (float)iVal10 * 0.0625;
  iVal10 = Sprite_Width(iVal9);
  arg2 = (int32_t *)(uintptr_t)(int64_t)((fVal4 - (float)iVal10 * 0.5));
  fVal5 = (float)iVal11 * 0.8958333;
  iVal10 = Sprite_Height(iVal9);
  Draw_Sprite(iVal9,arg2,fVal5 - (float)iVal10 * 0.5,0x43000000,0x43000000,0x43000000,0,0,0);
  if (stackF_14 != 0.0) {
    arg2 = (int32_t *)(uintptr_t)(int64_t)((fVal4 - 2.0));
    iVal2 = iVal2 + 0xa4;
    fVal5 = fVal5 - 2.0;
    iVal9 = Sprite_Width(iVal2);
    fVal4 = igi_pointer_float(arg2) - (float)iVal9 * 0.5;
    iVal9 = Sprite_Height(iVal2);
    iVal10 = Sprite_Width(iVal2);
    fVal6 = (float)iVal10 * 0.5 + igi_pointer_float(arg2);
    iVal10 = Sprite_Height(iVal2);
    fVal7 = (float)iVal10 * 0.5 + fVal5;
    arg2 = (int32_t *)(uintptr_t)(int64_t)((1.0 - stackF_14));
    iVal10 = Sprite_Height(iVal2);
    fVal5 = (float)iVal10 * igi_pointer_float(arg2) + (fVal5 - (float)iVal9 * 0.5);
    QVertex_DrawQuadUV(iVal2,fVal4,fVal5,fVal6,fVal5,fVal4,fVal7,fVal6,fVal7,0,arg2,0x3f800000,
                       arg2,0,0x3f800000,0x3f800000,0x3f800000,0x43000000,0x43000000,0x43000000,0
                       ,0x3f800000,0,0x80000,0);
  }
  return;
}
