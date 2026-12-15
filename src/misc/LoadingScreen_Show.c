/*
 * Project I.G.I. (2000) - decompiled function 0048A440
 *
 * Name      : LoadingScreen_Show
 * Module    : misc
 * Signature : uint32_t * LoadingScreen_Show(uint32_t arg1)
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

uint32_t * LoadingScreen_Show(uint32_t arg1)
{
  uint32_t * uPtr1;
  int32_t iVal2;
  uint32_t uVal3;
  int32_t iVal4;
  uint32_t * uPtr5;
  int32_t * ptrVal6;
  char * cPtr7;
  int32_t local_34;
  uint32_t local_30;
  uint32_t local_2c;
  int32_t local_28 [4];
  uint32_t local_18;
  uint32_t local_14;
  int32_t local_10;
  uint32_t local_c;
  uint32_t local_8;
  uint32_t local_4;

  uPtr1 = (uint32_t *)Mem_Alloc(0x1c,4);
  iVal2 = Display_GetMode();
  uPtr1[1] = 0;
  *uPtr1 = arg1;
  uPtr1[2] = (*(int32_t *)(iVal2 + 4) + -0x280) / 2 + 0x28;
  uPtr1[3] = (*(int32_t *)(iVal2 + 8) + -0x1e0) / 2 + 0x1b8;
  OffscreenBuffer_New(uPtr1 + 4,0x230,10);
  uPtr5 = (uint32_t *)uPtr1[6];
  for (iVal4 = 0x15e0; iVal4 != 0; iVal4 = iVal4 + -1) {
    *uPtr5 = 0x7f00;
    uPtr5 = uPtr5 + 1;
  }
  OffscreenBuffer_New(&local_34,*(uint32_t *)(iVal2 + 4),*(uint32_t *)(iVal2 + 8));
  uVal3 = Offscreen_GetMode();
  RenderMode_Push(uVal3);
  OffscreenBuffer_SetTarget(&local_34);
  uVal3 = Resource_Load(string_LOCAL_menusystem_loadingscreen_r_00541368,0);
  iVal4 = AppContext_IsUSA();
  if (iVal4 == 0) {
    cPtr7 = string_LOCAL_menusystem_loading_pic_00541348;
  }
  else {
    cPtr7 = string_LOCAL_menusystem_loading_us_pic_00541328;
  }
  iVal4 = Text_Load(cPtr7);
  *(uint32_t *)(iVal4 + 0x20) = 0xffffffff;
  *(float *)(iVal4 + 4) = (float)((*(int32_t *)(iVal2 + 4) + -0x280) / 2);
  *(float *)(iVal4 + 8) = (float)((*(int32_t *)(iVal2 + 8) + -0x1e0) / 2);
  Text_Draw(iVal4);
  RenderMode_Pop();
  ptrVal6 = local_28;
  for (iVal2 = 10; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal6 = 0;
    ptrVal6 = ptrVal6 + 1;
  }
  local_28[1] = Display_GetBlitPrim();
  local_8 = local_2c;
  local_10 = local_34;
  local_18 = 0;
  local_28[3] = local_34 * 4;
  local_14 = 0;
  local_c = local_30;
  local_4 = 1;
  Display_DrawPrimitive(local_28);
  OffscreenBuffer_Free(&local_34);
  Text_Delete(iVal4);
  Resource_Flush(uVal3);
  LoadingScreen_Step(uPtr1,0);
  return uPtr1;
}
