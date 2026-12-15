/*
 * Project I.G.I. (2000) - decompiled function 00490860
 *
 * Name      : Display_CouldnTReadPixelForm
 * Module    : display
 * Signature : uint32_t Display_CouldnTReadPixelForm(int32_t arg1)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_CouldnTReadPixelForm(int32_t arg1)
{
  char cVal1;
  int32_t iVal2;
  HDC hdc;
  uint32_t uVal3;
  uint32_t uVal4;
  uint32_t * uPtr5;
  uint32_t uVal6;
  uint16_t unaffBX;
  int32_t unaffEBP;
  int32_t iVal7;
  char * cPtr8;
  uint32_t * uPtr9;
  int32_t * ptrVal10;
  char * cPtr11;
  uint32_t * uPtr12;
  int32_t local_540;
  uint32_t local_53c [4];
  uint32_t stackU_52c;
  int32_t local_51c [5];
  uint8_t local_508;
  uint8_t local_507;
  uint8_t local_506;
  uint32_t local_504;
  char local_500 [128];
  char local_480 [120];
  uint8_t stackArr_408 [1032];

  iVal7 = 1;
  local_540 = 0x10;
  iVal2 = AppContext_IsFullscreen();
  if (iVal2 == 0) {
    hdc = GetDC((HWND)0x0);
    local_540 = GetDeviceCaps(hdc,0xc);
    ReleaseDC((HWND)0x0,hdc);
    if (local_540 == 8) goto label_00490b57;
  }
  if (*(int32_t *)(arg1 + 0x130) < 0x280) {
    iVal7 = 2;
  }
  iVal2 = (uint32_t)*(uint16_t *)(arg1 + 0x13a) * *(int32_t *)(arg1 + 0x134) * *(int32_t *)(arg1 + 0x130)
  ;
  uVal3 = (int32_t)(iVal2 + (iVal2 >> 0x1f & 7U)) >> 3;
  if (*(uint32_t *)(arg1 + 0x140) < uVal3) {
    *(uint32_t *)(arg1 + 0x140) = uVal3;
  }
  ptrVal10 = local_51c;
  for (iVal2 = 0x47; iVal2 != 0; iVal2 = iVal2 + -1) {
    *ptrVal10 = 0;
    ptrVal10 = ptrVal10 + 1;
  }
  local_504 = Direct3D_GetRenderMode();
  local_51c[2] = *(int32_t *)(arg1 + 0x134) * iVal7;
  local_51c[1] = *(int32_t *)(arg1 + 0x130) * iVal7;
  local_506 = 1;
  local_508 = 0;
  local_51c[4] = local_540;
  local_507 = 0;
  local_51c[3] = 1;
  local_504 = Direct3D_GetRenderMode();
  local_506 = 1;
  if ((globalData_005c9f9c != (char *)0x0) && (globalData_005c9fa0 != (char *)0x0)) {
    uVal3 = 0xffffffff;
    cPtr8 = globalData_005c9f9c;
    do {
      cPtr11 = cPtr8;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr11 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr11;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    cPtr8 = cPtr11 + -uVal3;
    cPtr11 = local_480;
    for (uVal6 = uVal3 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr11 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr11 = cPtr11 + 1;
    }
    uVal3 = 0xffffffff;
    cPtr8 = globalData_005c9fa0;
    do {
      cPtr11 = cPtr8;
      if (uVal3 == 0) break;
      uVal3 = uVal3 - 1;
      cPtr11 = cPtr8 + 1;
      cVal1 = *cPtr8;
      cPtr8 = cPtr11;
    } while (cVal1 != '\0');
    uVal3 = ~uVal3;
    cPtr8 = cPtr11 + -uVal3;
    cPtr11 = local_500;
    for (uVal6 = uVal3 >> 2; uVal6 != 0; uVal6 = uVal6 - 1) {
      *(uint32_t *)cPtr11 = *(uint32_t *)cPtr8;
      cPtr8 = cPtr8 + 4;
      cPtr11 = cPtr11 + 4;
    }
    for (uVal3 = uVal3 & 3; uVal3 != 0; uVal3 = uVal3 - 1) {
      *cPtr11 = *cPtr8;
      cPtr8 = cPtr8 + 1;
      cPtr11 = cPtr11 + 1;
    }
  }
  iVal7 = Display_FindModes(local_51c,7,0);
  if (iVal7 != 0) {
    Display_SetMode(local_51c);
    if (globalData_005ca100 != (int32_t *)0x0) {
      uPtr9 = local_53c;
      for (iVal7 = 8; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr9 = 0;
        uPtr9 = uPtr9 + 1;
      }
      local_53c[0] = 0x20;
      local_53c[1] = 0x40;
      iVal7 = (**(CodePointer **)(*globalData_005ca100 + 0x54))(globalData_005ca100,local_53c);
      if (iVal7 != 0) {
        Game_DataSymbolLoad(stackArr_408,string_Couldn_t_read_pixel_format_005422c4);
        uVal4 = DDraw_GetErrorString(iVal7);
        Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      uPtr5 = (uint32_t *)Mem_Alloc(0x34,4);
      uPtr9 = (uint32_t *)(arg1 + 300);
      uPtr12 = uPtr5;
      for (iVal7 = 10; iVal7 != 0; iVal7 = iVal7 + -1) {
        *uPtr12 = *uPtr9;
        uPtr9 = uPtr9 + 1;
        uPtr12 = uPtr12 + 1;
      }
      uPtr5[1] = *(int32_t *)(arg1 + 0x130) * unaffEBP;
      iVal2 = *(int32_t *)(arg1 + 0x134) * unaffEBP;
      uPtr5[2] = iVal2;
      iVal7 = (uint32_t)unaffBX * iVal2 * uPtr5[1];
      *(uint16_t *)((int32_t)uPtr5 + 0xe) = unaffBX;
      uPtr5[5] = (int32_t)(iVal7 + (iVal7 >> 0x1f & 7U)) >> 3;
      uPtr5[2] = -iVal2;
      if ((unaffBX == 0x10) || (unaffBX == 0x20)) {
        uPtr5[4] = 3;
        uPtr5[10] = local_53c[2];
        uPtr5[0xb] = local_53c[3];
        uPtr5[0xc] = stackU_52c;
      }
      *(uint32_t **)(arg1 + 0x154) = uPtr5;
      iVal7 = Unresolved_004AF79A(0x63646976,*(uint32_t *)(arg1 + 0xa4),arg1 + 300,uPtr5,3)
      ;
      *(int32_t *)(arg1 + 0x15c) = iVal7;
      if (iVal7 != 0) {
        iVal7 = Unresolved_004AF776(iVal7,0x400c,arg1 + 300,*(uint32_t *)(arg1 + 0x154));
        if (iVal7 == 0) {
          iVal7 = Mem_Alloc(*(uint32_t *)(arg1 + 0x140),4);
          *(int32_t *)(arg1 + 0x160) = iVal7;
          if (iVal7 != 0) {
            iVal7 = Mem_Alloc(*(uint32_t *)(*(int32_t *)(arg1 + 0x154) + 0x14),4);
            *(int32_t *)(arg1 + 0x164) = iVal7;
            if (iVal7 != 0) {
              return 1;
            }
          }
        }
      }
    }
  }
label_00490b57:
  Display_CreateSurface(&globalData_005c8e48);
  return 0;
}
