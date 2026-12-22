/*
 * Project I.G.I. (2000) - decompiled function 00491F10
 *
 * Name      : Display_EnumDriverCB
 * Module    : display
 * Signature : uint32_t Display_EnumDriverCB(int32_t * param1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_EnumDriverCB(int32_t * param1)
{
  uint32_t register0x00000010;
  char charValue1;
  uint8_t byteValue2;
  int32_t intValue3;
  uint32_t errorString;
  uint8_t * bytePtr5;
  uint32_t uintValue6;
  uint32_t uintValue7;
  uint8_t * bytePtr8;
  uint8_t * bytePtr9;
  uint32_t * unaffEDI;
  char * charPtr10;
  uint8_t * bytePtr11;
  bool byteValue12;
  int32_t * ptrVal13;
  int32_t * ptrVal14;
  uint8_t * stackUintPtr_434;
  int32_t * piStack_430;
  int32_t * piStack_42c;
  int32_t * piStack_428;
  uint8_t * stackUintPtr_424;
  uint32_t stackUint_420;
  uint32_t stackUint_40c;
  int32_t stackInt_30;
  char * stackCharPtr_2c;
  int32_t * piStack_c;

  piStack_428 = &stackUint_40c;
  stackUint_420 = 0;
  stackUintPtr_424 = &globalData_00534a50;
  piStack_42c = param1;
  piStack_430 = (int32_t *)0x491f34;
  intValue3 = ImportThunk_DirectDrawCreateEx();
  if (intValue3 != 0) {
    stackUintPtr_434 = (uint8_t *)((int32_t)register0x00000010 + -0x410);
    piStack_430 = (int32_t *)string_Couldn_t_create_DirectDraw_objec_005424c8;
    Game_DataSymbolLoad();
    errorString = DDraw_GetErrorString(intValue3);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), (int32_t)register0x00000010 + -0x410, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  piStack_430 = (int32_t *)((int32_t)register0x00000010 + -0x418);
  stackUintPtr_434 = &globalData_00534a20;
  intValue3 = (**(CodePointer **)*unaffEDI)(unaffEDI);
  if (intValue3 != 0) {
    Game_DataSymbolLoad((int32_t)register0x00000010 + -0x41c,string_Couldn_t_get_the_Direct3D_interf_005424a4
                       );
    errorString = DDraw_GetErrorString(intValue3);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), (int32_t)register0x00000010 + -0x41c, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  ptrVal14 = piStack_c + 0x4a;
  if (param1 == (int32_t *)0x0) {
    *ptrVal14 = 0;
    piStack_c[0x4b] = 0;
    piStack_c[0x4c] = 0;
    piStack_c[0x4d] = 0;
  }
  else {
    *ptrVal14 = *param1;
    piStack_c[0x4b] = param1[1];
    piStack_c[0x4c] = param1[2];
    piStack_c[0x4d] = param1[3];
  }
  bytePtr9 = (uint8_t *)(piStack_c + 9);
  Guid_ToString(bytePtr9,*ptrVal14,piStack_c[0x4b],piStack_c[0x4c],piStack_c[0x4d]);
  ptrVal14 = piStack_c + 0xad;
  piStack_c[0x4e] = 0x17c;
  *ptrVal14 = 0x17c;
  ptrVal13 = piStack_428;
  intValue3 = (**(CodePointer **)(*piStack_428 + 0x2c))(piStack_428,piStack_c + 0x4e);
  if (intValue3 != 0) {
    Game_DataSymbolLoad(&piStack_428,string_Couldn_t_get_driver_caps_00542488);
    errorString = DDraw_GetErrorString(intValue3);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &piStack_428, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*piStack_c == 0) {
    globalData_00bcacf4 = 0;
    globalData_00bcad74 = 0;
    intValue3 = (**(CodePointer **)(*piStack_430 + 0xc))(piStack_430,Direct3D_FindDeviceCB,piStack_c + 0x10c);
    if (intValue3 != 0) {
      Game_DataSymbolLoad(&stackUintPtr_434,string_Couldn_t_enumerate_Direct3D_devi_00542464);
      errorString = DDraw_GetErrorString(intValue3);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUintPtr_434, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (globalData_00bcacf4 != 0) {
      bytePtr8 = (uint8_t *)piStack_c[1];
      if (bytePtr8 != (uint8_t *)0x0) {
        bytePtr5 = bytePtr9;
        do {
          byteValue2 = *bytePtr5;
          byteValue12 = byteValue2 < *bytePtr8;
          if (byteValue2 != *bytePtr8) {
label_004920f0:
            intValue3 = (1 - (uint32_t)byteValue12) - (uint32_t)(byteValue12 != 0);
            goto label_004920f5;
          }
          if (byteValue2 == 0) break;
          byteValue2 = bytePtr5[1];
          byteValue12 = byteValue2 < bytePtr8[1];
          if (byteValue2 != bytePtr8[1]) goto label_004920f0;
          bytePtr5 = bytePtr5 + 2;
          bytePtr8 = bytePtr8 + 2;
        } while (byteValue2 != 0);
        intValue3 = 0;
label_004920f5:
        if (intValue3 != 0) goto label_00492206;
      }
      bytePtr8 = (uint8_t *)(piStack_c[3] + *(int32_t *)piStack_c[4] * 0x4f8);
      bytePtr5 = bytePtr9;
      bytePtr11 = bytePtr8;
      for (intValue3 = 0x13e; intValue3 != 0; intValue3 = intValue3 + -1) {
        *(uint32_t *)bytePtr11 = *(uint32_t *)bytePtr5;
        bytePtr5 = bytePtr5 + 4;
        bytePtr11 = bytePtr11 + 4;
      }
      uintValue6 = 0xffffffff;
      do {
        charPtr10 = stackCharPtr_2c;
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        charPtr10 = stackCharPtr_2c + 1;
        charValue1 = *stackCharPtr_2c;
        stackCharPtr_2c = charPtr10;
      } while (charValue1 != '\0');
      uintValue6 = ~uintValue6;
      bytePtr5 = (uint8_t *)(charPtr10 + -uintValue6);
      bytePtr11 = bytePtr8 + 0x80;
      for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)bytePtr11 = *(uint32_t *)bytePtr5;
        bytePtr5 = bytePtr5 + 4;
        bytePtr11 = bytePtr11 + 4;
      }
      for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *bytePtr11 = *bytePtr5;
        bytePtr5 = bytePtr5 + 1;
        bytePtr11 = bytePtr11 + 1;
      }
      uintValue6 = 0xffffffff;
      do {
        bytePtr5 = bytePtr9;
        if (uintValue6 == 0) break;
        uintValue6 = uintValue6 - 1;
        bytePtr5 = bytePtr9 + 1;
        byteValue2 = *bytePtr9;
        bytePtr9 = bytePtr5;
      } while (byteValue2 != 0);
      uintValue6 = ~uintValue6;
      bytePtr9 = bytePtr5 + -uintValue6;
      bytePtr5 = bytePtr8;
      for (uintValue7 = uintValue6 >> 2; uintValue7 != 0; uintValue7 = uintValue7 - 1) {
        *(uint32_t *)bytePtr5 = *(uint32_t *)bytePtr9;
        bytePtr9 = bytePtr9 + 4;
        bytePtr5 = bytePtr5 + 4;
      }
      for (uintValue6 = uintValue6 & 3; uintValue6 != 0; uintValue6 = uintValue6 - 1) {
        *bytePtr5 = *bytePtr9;
        bytePtr9 = bytePtr9 + 1;
        bytePtr5 = bytePtr5 + 1;
      }
      bytePtr8[0x100] = 0;
      bytePtr8[0x101] = 0;
      bytePtr8[0x102] = 0;
      bytePtr8[0x103] = 0;
      if (stackInt_30 != 0) {
        *(uint8_t **)(bytePtr8 + 0x100) = bytePtr8 + 0x104;
      }
      *(int32_t *)piStack_c[4] = *(int32_t *)piStack_c[4] + 1;
      if (piStack_c[1] != 0) {
        (**(CodePointer **)(*ptrVal14 + 8))(ptrVal14);
        (**(CodePointer **)(*ptrVal13 + 8))(ptrVal13);
        return 0;
      }
    }
  }
  else {
    intValue3 = (**(CodePointer **)(*piStack_430 + 0xc))(piStack_430,Direct3D_ListDeviceCB,piStack_c);
    if (intValue3 != 0) {
      Game_DataSymbolLoad(&stackUintPtr_434,string_Couldn_t_enumerate_Direct3D_devi_00542464);
      errorString = DDraw_GetErrorString(intValue3);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), &stackUintPtr_434, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
label_00492206:
  (**(CodePointer **)(*ptrVal14 + 8))(ptrVal14);
  (**(CodePointer **)(*ptrVal13 + 8))(ptrVal13);
  return 1;
}
