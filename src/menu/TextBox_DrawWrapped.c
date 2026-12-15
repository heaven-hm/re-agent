/*
 * Project I.G.I. (2000) - decompiled function 0041AFB0
 *
 * Name      : TextBox_DrawWrapped
 * Module    : menu
 * Signature : int32_t TextBox_DrawWrapped(int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, char *arg6, uint32_t arg7, int32_t arg8, uint32_t arg9)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

int32_t TextBox_DrawWrapped(int32_t arg1, int32_t arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, char *arg6, uint32_t arg7, int32_t arg8, uint32_t arg9)
{
  char cVal1;
  bool bVal2;
  int32_t iVal3;
  uint32_t uVal4;
  int32_t iVal5;
  uint32_t uVal6;
  int32_t iVal7;
  char * cPtr8;
  char * cPtr9;
  char * cPtr10;
  int32_t local_20c;
  int32_t local_208;
  char local_200 [256];
  char local_100 [256];

  local_20c = arg1;
  local_208 = arg2;
  bVal2 = false;
  local_100[0] = '\0';
  *(uint32_t *)(arg8 + 0x24) = *(uint32_t *)(arg8 + 0x24) | 0x80000;
  *(uint32_t *)(arg8 + 0x10) = arg9;
  iVal7 = arg4;
  do {
    iVal3 = 0;
    local_200[0] = '\0';
    while( true ) {
      cVal1 = *arg6;
      arg6 = arg6 + 1;
      if (cVal1 == '\0') break;
      if (cVal1 == ' ') {
        local_200[iVal3] = ' ';
        local_200[iVal3 + 1] = '\0';
        goto label_0041b043;
      }
      local_200[iVal3] = cVal1;
      iVal3 = iVal3 + 1;
    }
    bVal2 = true;
    local_200[iVal3] = '\0';
label_0041b043:
    iVal3 = Sprite_StringWidth(arg7,local_200);
    if (iVal3 < iVal7) {
      uVal4 = 0xffffffff;
      iVal7 = iVal7 - iVal3;
      cPtr8 = local_200;
      do {
        cPtr10 = cPtr8;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr10 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr10;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      iVal5 = -1;
      cPtr8 = local_100;
      do {
        cPtr9 = cPtr8;
        if (iVal5 == 0) break;
        iVal5 = iVal5 + -1;
        cPtr9 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr9;
      } while (cVal1 != '\0');
      cPtr8 = cPtr10 + -uVal4;
      cPtr10 = cPtr9 + -1;
      for (uVal6 = uVal4 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr10 = cPtr10 + 4;
      }
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr10 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr10 = cPtr10 + 1;
      }
    }
    else {
      local_20c = arg1;
      iVal7 = Sprite_GetHeight(arg7,local_100);
      uVal4 = 0xffffffff;
      local_208 = local_208 + iVal7;
      cPtr8 = local_200;
      do {
        cPtr10 = cPtr8;
        if (uVal4 == 0) break;
        uVal4 = uVal4 - 1;
        cPtr10 = cPtr8 + 1;
        cVal1 = *cPtr8;
        cPtr8 = cPtr10;
      } while (cVal1 != '\0');
      uVal4 = ~uVal4;
      cPtr8 = cPtr10 + -uVal4;
      cPtr10 = local_100;
      for (uVal6 = uVal4 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
        *(uint32_t *)cPtr10 = *(uint32_t *)cPtr8;
        cPtr8 = cPtr8 + 4;
        cPtr10 = cPtr10 + 4;
      }
      iVal7 = arg4 - iVal3;
      for (uVal4 = uVal4 & 3; uVal4 != 0; uVal4 = uVal4 - 1) {
        *cPtr10 = *cPtr8;
        cPtr8 = cPtr8 + 1;
        cPtr10 = cPtr10 + 1;
      }
    }
    Text_SetString(arg8,local_200);
    *(float *)(arg8 + 4) = (float)local_20c;
    *(float *)(arg8 + 8) = (float)local_208;
    Text_DrawAlt(arg8);
    local_20c = local_20c + iVal3;
    if (bVal2) {
      iVal7 = Sprite_GetHeight(arg7,local_100);
      return iVal7 + local_208;
    }
  } while( true );
}
