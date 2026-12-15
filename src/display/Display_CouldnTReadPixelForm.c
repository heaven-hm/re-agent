/*
 * Project I.G.I. (2000) - decompiled function 00490860
 *
 * Name      : Display_CouldnTReadPixelForm
 * Module    : display
 * Signature : uint32_t Display_CouldnTReadPixelForm(int32_t parameter1)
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

uint32_t Display_CouldnTReadPixelForm(int32_t parameter1)
{
  char characterValue1;
  int32_t integerValue2;
  HDC hdc;
  uint32_t unsignedValue3;
  uint32_t unsignedValue4;
  uint32_t *unsignedPointer5;
  uint32_t unsignedValue6;
  uint16_t unaffectedRegister;
  int32_t unaffectedRegister;
  int32_t integerValue7;
  char *codePointer8;
  uint32_t *unsignedPointer9;
  int32_t *pointerValue10;
  char *codePointer11;
  uint32_t *unsignedPointer12;
  int32_t localValue_540;
  uint32_t localValue_53c [4];
  uint32_t stackUnsignedValue_52c;
  int32_t localValue_51c [5];
  uint8_t localValue_508;
  uint8_t localValue_507;
  uint8_t localValue_506;
  uint32_t localValue_504;
  char localValue_500 [128];
  char localValue_480 [120];
  uint8_t stackArray_408 [1032];

  integerValue7 = 1;
  localValue_540 = 0x10;
  integerValue2 = AppContext_IsFullscreen();
  if (integerValue2 == 0) {
    hdc = GetDC((HWND)0x0);
    localValue_540 = GetDeviceCaps(hdc,0xc);
    ReleaseDC((HWND)0x0,hdc);
    if (localValue_540 == 8) goto label_00490b57;
  }
  if (*(int32_t *)(parameter1 + 0x130) < 0x280) {
    integerValue7 = 2;
  }
  integerValue2 = (uint32_t)*(uint16_t *)(parameter1 + 0x13a) * *(int32_t *)(parameter1 + 0x134) * *(int32_t *)(parameter1 + 0x130)
  ;
  unsignedValue3 = (int32_t)(integerValue2 + (integerValue2 >> 0x1f & 7U)) >> 3;
  if (*(uint32_t *)(parameter1 + 0x140) < unsignedValue3) {
    *(uint32_t *)(parameter1 + 0x140) = unsignedValue3;
  }
  pointerValue10 = localValue_51c;
  for (integerValue2 = 0x47; integerValue2 != 0; integerValue2 = integerValue2 + -1) {
    *pointerValue10 = 0;
    pointerValue10 = pointerValue10 + 1;
  }
  localValue_504 = Direct3D_GetRenderMode();
  localValue_51c[2] = *(int32_t *)(parameter1 + 0x134) * integerValue7;
  localValue_51c[1] = *(int32_t *)(parameter1 + 0x130) * integerValue7;
  localValue_506 = 1;
  localValue_508 = 0;
  localValue_51c[4] = localValue_540;
  localValue_507 = 0;
  localValue_51c[3] = 1;
  localValue_504 = Direct3D_GetRenderMode();
  localValue_506 = 1;
  if ((globalData_005c9f9c != (char *)0x0) && (globalData_005c9fa0 != (char *)0x0)) {
    unsignedValue3 = 0xffffffff;
    codePointer8 = globalData_005c9f9c;
    do {
      codePointer11 = codePointer8;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer11 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer11;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    codePointer8 = codePointer11 + -unsignedValue3;
    codePointer11 = localValue_480;
    for (unsignedValue6 = unsignedValue3 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer11 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer11 = codePointer11 + 1;
    }
    unsignedValue3 = 0xffffffff;
    codePointer8 = globalData_005c9fa0;
    do {
      codePointer11 = codePointer8;
      if (unsignedValue3 == 0) break;
      unsignedValue3 = unsignedValue3 - 1;
      codePointer11 = codePointer8 + 1;
      characterValue1 = *codePointer8;
      codePointer8 = codePointer11;
    } while (characterValue1 != '\0');
    unsignedValue3 = ~unsignedValue3;
    codePointer8 = codePointer11 + -unsignedValue3;
    codePointer11 = localValue_500;
    for (unsignedValue6 = unsignedValue3 >> 2; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
      *(uint32_t *)codePointer11 = *(uint32_t *)codePointer8;
      codePointer8 = codePointer8 + 4;
      codePointer11 = codePointer11 + 4;
    }
    for (unsignedValue3 = unsignedValue3 & 3; unsignedValue3 != 0; unsignedValue3 = unsignedValue3 - 1) {
      *codePointer11 = *codePointer8;
      codePointer8 = codePointer8 + 1;
      codePointer11 = codePointer11 + 1;
    }
  }
  integerValue7 = Display_FindModes(localValue_51c,7,0);
  if (integerValue7 != 0) {
    Display_SetMode(localValue_51c);
    if (globalData_005ca100 != (int32_t *)0x0) {
      unsignedPointer9 = localValue_53c;
      for (integerValue7 = 8; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer9 = 0;
        unsignedPointer9 = unsignedPointer9 + 1;
      }
      localValue_53c[0] = 0x20;
      localValue_53c[1] = 0x40;
      integerValue7 = (**(CodePointer **)(*globalData_005ca100 + 0x54))(globalData_005ca100,localValue_53c);
      if (integerValue7 != 0) {
        Game_DataSymbolLoad(stackArray_408,string_Couldn_t_read_pixel_format_005422c4);
        unsignedValue4 = DDraw_GetErrorString(integerValue7);
        Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue4);
        do {
                    // WARNING: Do nothing block with infinite loop
        } while( true );
      }
      unsignedPointer5 = (uint32_t *)Mem_Alloc(0x34,4);
      unsignedPointer9 = (uint32_t *)(parameter1 + 300);
      unsignedPointer12 = unsignedPointer5;
      for (integerValue7 = 10; integerValue7 != 0; integerValue7 = integerValue7 + -1) {
        *unsignedPointer12 = *unsignedPointer9;
        unsignedPointer9 = unsignedPointer9 + 1;
        unsignedPointer12 = unsignedPointer12 + 1;
      }
      unsignedPointer5[1] = *(int32_t *)(parameter1 + 0x130) * unaffectedRegister;
      integerValue2 = *(int32_t *)(parameter1 + 0x134) * unaffectedRegister;
      unsignedPointer5[2] = integerValue2;
      integerValue7 = (uint32_t)unaffectedRegister * integerValue2 * unsignedPointer5[1];
      *(uint16_t *)((int32_t)unsignedPointer5 + 0xe) = unaffectedRegister;
      unsignedPointer5[5] = (int32_t)(integerValue7 + (integerValue7 >> 0x1f & 7U)) >> 3;
      unsignedPointer5[2] = -integerValue2;
      if ((unaffectedRegister == 0x10) || (unaffectedRegister == 0x20)) {
        unsignedPointer5[4] = 3;
        unsignedPointer5[10] = localValue_53c[2];
        unsignedPointer5[0xb] = localValue_53c[3];
        unsignedPointer5[0xc] = stackUnsignedValue_52c;
      }
      *(uint32_t **)(parameter1 + 0x154) = unsignedPointer5;
      integerValue7 = Unresolved_004AF79A(0x63646976,*(uint32_t *)(parameter1 + 0xa4),parameter1 + 300,unsignedPointer5,3)
      ;
      *(int32_t *)(parameter1 + 0x15c) = integerValue7;
      if (integerValue7 != 0) {
        integerValue7 = Unresolved_004AF776(integerValue7,0x400c,parameter1 + 300,*(uint32_t *)(parameter1 + 0x154));
        if (integerValue7 == 0) {
          integerValue7 = Mem_Alloc(*(uint32_t *)(parameter1 + 0x140),4);
          *(int32_t *)(parameter1 + 0x160) = integerValue7;
          if (integerValue7 != 0) {
            integerValue7 = Mem_Alloc(*(uint32_t *)(*(int32_t *)(parameter1 + 0x154) + 0x14),4);
            *(int32_t *)(parameter1 + 0x164) = integerValue7;
            if (integerValue7 != 0) {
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
