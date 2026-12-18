/*
 * Project I.G.I. (2000) - decompiled function 0048A440
 *
 * Name      : LoadingScreen_New
 * Module    : misc
 * Signature : LoadingScreen * LoadingScreen_New(int intValue)
 * Evidence  : CFG gate PASS, structural score n/a, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

LoadingScreen * LoadingScreen_New(int intValue)
{
  uint32_t steps = (uint32_t)(intValue);
  uint32_t * alloc;
  int32_t mode;
  uint32_t mode2;
  int32_t uSA;
  uint32_t * uintPtr5;
  int32_t * ptrVal6;
  char * charPtr7;
  int32_t localVar_34;
  uint32_t localVar_30;
  uint32_t localVar_2c;
  int32_t localVar_28 [4];
  uint32_t localVar_18;
  uint32_t localVar_14;
  int32_t localVar_10;
  uint32_t localVar_c;
  uint32_t localVar_8;
  uint32_t localVar_4;

  alloc = (uint32_t *)Mem_Alloc(0x1c,4);
  mode = Display_GetMode();
  alloc[1] = 0;
  *alloc = steps;
  alloc[2] = (*(int32_t *)(mode + 4) + -0x280) / 2 + 0x28;
  alloc[3] = (*(int32_t *)(mode + 8) + -0x1e0) / 2 + 0x1b8;
  OffscreenBuffer_New((OffscreenBuffer *)(uintptr_t)(alloc + 4), (int)(0x230), (int)(10));
  uintPtr5 = (uint32_t *)alloc[6];
  for (uSA = 0x15e0; uSA != 0; uSA = uSA + -1) {
    *uintPtr5 = 0x7f00;
    uintPtr5 = uintPtr5 + 1;
  }
  OffscreenBuffer_New((OffscreenBuffer *)(uintptr_t)(&localVar_34), (int)(*(uint32_t *)(mode + 4)), (int)(*(uint32_t *)(mode + 8)));
  mode2 = Offscreen_GetMode();
  RenderMode_Push((int)(mode2));
  OffscreenBuffer_SetTarget((OffscreenBuffer *)(uintptr_t)(&localVar_34));
  mode2 = Resource_Load(string_LOCAL_menusystem_loadingscreen_r_00541368,0);
  uSA = AppContext_IsUSA();
  if (uSA == 0) {
    charPtr7 = string_LOCAL_menusystem_loading_pic_00541348;
  }
  else {
    charPtr7 = string_LOCAL_menusystem_loading_us_pic_00541328;
  }
  uSA = Text_Load((const char *)(uintptr_t)(charPtr7));
  *(uint32_t *)(uSA + 0x20) = 0xffffffff;
  *(float *)(uSA + 4) = (float)((*(int32_t *)(mode + 4) + -0x280) / 2);
  *(float *)(uSA + 8) = (float)((*(int32_t *)(mode + 8) + -0x1e0) / 2);
  Text_Draw((Text *)(uintptr_t)(uSA));
  RenderMode_Pop();
  ptrVal6 = localVar_28;
  for (mode = 10; mode != 0; mode = mode + -1) {
    *ptrVal6 = 0;
    ptrVal6 = ptrVal6 + 1;
  }
  localVar_28[1] = Display_GetBlitPrim();
  localVar_8 = localVar_2c;
  localVar_10 = localVar_34;
  localVar_18 = 0;
  localVar_28[3] = localVar_34 * 4;
  localVar_14 = 0;
  localVar_c = localVar_30;
  localVar_4 = 1;
  Display_DrawPrimitive((void *)(uintptr_t)(localVar_28));
  OffscreenBuffer_Free((OffscreenBuffer *)(uintptr_t)(&localVar_34));
  Text_Delete((Text *)(uintptr_t)(uSA));
  Resource_Flush((void *)(uintptr_t)(mode2));
  LoadingScreen_Step((LoadingScreen *)(uintptr_t)(alloc), (int)(0));
  return (LoadingScreen *)(alloc);

}
