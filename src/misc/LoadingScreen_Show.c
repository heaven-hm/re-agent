/*
 * Project I.G.I. (2000) - decompiled function 0048A440
 *
 * Name      : LoadingScreen_Show
 * Module    : misc
 * Signature : uint32_t * LoadingScreen_Show(uint32_t parameter1)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

uint32_t * LoadingScreen_Show(uint32_t parameter1)
{
  uint32_t *unsignedPointer1;
  int32_t integerValue2;
  uint32_t unsignedValue3;
  int32_t integerValue4;
  uint32_t *unsignedPointer5;
  int32_t *pointerValue6;
  char *codePointer7;
  int32_t localValue_34;
  uint32_t localValue_30;
  uint32_t localValue_2c;
  int32_t localValue_28 [4];
  uint32_t localValue_18;
  uint32_t localValue_14;
  int32_t localValue_10;
  uint32_t localValue_c;
  uint32_t localValue_8;
  uint32_t localValue_4;

  unsignedPointer1 = (uint32_t *)Mem_Alloc(0x1c,4);
  integerValue2 = Display_GetActiveMode();
  unsignedPointer1[1] = 0;
  *unsignedPointer1 = parameter1;
  unsignedPointer1[2] = (*(int32_t *)(integerValue2 + 4) + -0x280) / 2 + 0x28;
  unsignedPointer1[3] = (*(int32_t *)(integerValue2 + 8) + -0x1e0) / 2 + 0x1b8;
  OffscreenBuffer_New(unsignedPointer1 + 4,0x230,10);
  unsignedPointer5 = (uint32_t *)unsignedPointer1[6];
  for (integerValue4 = 0x15e0; integerValue4 != 0; integerValue4 = integerValue4 + -1) {
    *unsignedPointer5 = 0x7f00;
    unsignedPointer5 = unsignedPointer5 + 1;
  }
  OffscreenBuffer_New(&localValue_34,*(uint32_t *)(integerValue2 + 4),*(uint32_t *)(integerValue2 + 8));
  unsignedValue3 = Offscreen_GetMode();
  RenderMode_Push(unsignedValue3);
  OffscreenBuffer_SetTarget(&localValue_34);
  unsignedValue3 = Resource_Load(string_LOCAL_menusystem_loadingscreen_r_00541368,0);
  integerValue4 = AppContext_IsUSA();
  if (integerValue4 == 0) {
    codePointer7 = string_LOCAL_menusystem_loading_pic_00541348;
  }
  else {
    codePointer7 = string_LOCAL_menusystem_loading_us_pic_00541328;
  }
  integerValue4 = Text_Load(codePointer7);
  *(uint32_t *)(integerValue4 + 0x20) = 0xffffffff;
  *(float *)(integerValue4 + 4) = (float)((*(int32_t *)(integerValue2 + 4) + -0x280) / 2);
  *(float *)(integerValue4 + 8) = (float)((*(int32_t *)(integerValue2 + 8) + -0x1e0) / 2);
  Text_Draw(integerValue4);
  RenderMode_Pop();
  pointerValue6 = localValue_28;
  for (integerValue2 = 10; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue6 = 0;
    pointerValue6 = pointerValue6 + 1;
  }
  localValue_28[1] = Display_GetBlitPrim();
  localValue_8 = localValue_2c;
  localValue_10 = localValue_34;
  localValue_18 = 0;
  localValue_28[3] = localValue_34 * 4;
  localValue_14 = 0;
  localValue_c = localValue_30;
  localValue_4 = 1;
  Display_DrawPrimitive(localValue_28);
  OffscreenBuffer_Free(&localValue_34);
  Text_Delete(integerValue4);
  Resource_Flush(unsignedValue3);
  LoadingScreen_Step(unsignedPointer1,0);
  return unsignedPointer1;
}
