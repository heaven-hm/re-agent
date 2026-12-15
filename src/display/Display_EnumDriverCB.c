/*
 * Project I.G.I. (2000) - decompiled function 00491F10
 *
 * Name      : Display_EnumDriverCB
 * Module    : display
 * Signature : uint32_t Display_EnumDriverCB(int32_t *parameter1)
 * Evidence  : CFG gate PASS, structural score 0.8, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_EnumDriverCB(int32_t *parameter1)
{
  char characterValue1;
  uint8_t byteValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  uint8_t *bytePointer5;
  uint32_t unsignedValue6;
  uint32_t unsignedValue7;
  uint8_t *bytePointer8;
  uint8_t *bytePointer9;
  uint32_t *unaffectedRegister;
  char *codePointer10;
  uint8_t *bytePointer11;
  bool byteValue12;
  int32_t *pointerValue13;
  int32_t *pointerValue14;
  uint8_t *stackUnsignedPointer_434;
  int32_t *piStack_430;
  int32_t *piStack_42c;
  int32_t *piStack_428;
  uint8_t *stackUnsignedPointer_424;
  uint32_t stackUnsignedValue_420;
  uint32_t stackUnsignedValue_40c;
  int32_t stackIntegerValue_30;
  char *stackCodePointer_2c;
  int32_t *piStack_c;

  piStack_428 = &stackUnsignedValue_40c;
  stackUnsignedValue_420 = 0;
  stackUnsignedPointer_424 = &globalData_00534a50;
  piStack_42c = parameter1;
  piStack_430 = (int32_t *)0x491f34;
  integerValue3 = Unresolved_004AF752();
  if (integerValue3 != 0) {
    stackUnsignedPointer_434 = (uint8_t *)((int32_t)register0x00000010 + -0x410);
    piStack_430 = (int32_t *)string_Couldn_t_create_DirectDraw_objec_005424c8;
    Game_DataSymbolLoad();
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,(int32_t)register0x00000010 + -0x410,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  piStack_430 = (int32_t *)((int32_t)register0x00000010 + -0x418);
  stackUnsignedPointer_434 = &globalData_00534a20;
  integerValue3 = (**(CodePointer **)*unaffectedRegister)(unaffectedRegister);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad((int32_t)register0x00000010 + -0x41c,string_Couldn_t_get_the_Direct3D_interf_005424a4
                       );
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,(int32_t)register0x00000010 + -0x41c,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  pointerValue14 = piStack_c + 0x4a;
  if (parameter1 == (int32_t *)0x0) {
    *pointerValue14 = 0;
    piStack_c[0x4b] = 0;
    piStack_c[0x4c] = 0;
    piStack_c[0x4d] = 0;
  }
  else {
    *pointerValue14 = *parameter1;
    piStack_c[0x4b] = parameter1[1];
    piStack_c[0x4c] = parameter1[2];
    piStack_c[0x4d] = parameter1[3];
  }
  bytePointer9 = (uint8_t *)(piStack_c + 9);
  Guid_ToString(bytePointer9,*pointerValue14,piStack_c[0x4b],piStack_c[0x4c],piStack_c[0x4d]);
  pointerValue14 = piStack_c + 0xad;
  piStack_c[0x4e] = 0x17c;
  *pointerValue14 = 0x17c;
  pointerValue13 = piStack_428;
  integerValue3 = (**(CodePointer **)(*piStack_428 + 0x2c))(piStack_428,piStack_c + 0x4e);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(&piStack_428,string_Couldn_t_get_driver_caps_00542488);
    unsignedValue4 = DDraw_GetErrorString(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&piStack_428,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*piStack_c == 0) {
    globalData_00bcacf4 = 0;
    globalData_00bcad74 = 0;
    integerValue3 = (**(CodePointer **)(*piStack_430 + 0xc))(piStack_430,Direct3D_FindDeviceCB,piStack_c + 0x10c);
    if (integerValue3 != 0) {
      Game_DataSymbolLoad(&stackUnsignedPointer_434,string_Couldn_t_enumerate_Direct3D_devi_00542464);
      unsignedValue4 = DDraw_GetErrorString(integerValue3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUnsignedPointer_434,unsignedValue4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (globalData_00bcacf4 != 0) {
      bytePointer8 = (uint8_t *)piStack_c[1];
      if (bytePointer8 != (uint8_t *)0x0) {
        bytePointer5 = bytePointer9;
        do {
          byteValue2 = *bytePointer5;
          byteValue12 = byteValue2 < *bytePointer8;
          if (byteValue2 != *bytePointer8) {
label_004920f0:
            integerValue3 = (1 - (uint32_t)byteValue12) - (uint32_t)(byteValue12 != 0);
            goto label_004920f5;
          }
          if (byteValue2 == 0) break;
          byteValue2 = bytePointer5[1];
          byteValue12 = byteValue2 < bytePointer8[1];
          if (byteValue2 != bytePointer8[1]) goto label_004920f0;
          bytePointer5 = bytePointer5 + 2;
          bytePointer8 = bytePointer8 + 2;
        } while (byteValue2 != 0);
        integerValue3 = 0;
label_004920f5:
        if (integerValue3 != 0) goto label_00492206;
      }
      bytePointer8 = (uint8_t *)(piStack_c[3] + *(int32_t *)piStack_c[4] * 0x4f8);
      bytePointer5 = bytePointer9;
      bytePointer11 = bytePointer8;
      for (integerValue3 = 0x13e; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
        *(uint32_t *)bytePointer11 = *(uint32_t *)bytePointer5;
        bytePointer5 = bytePointer5 + 4;
        bytePointer11 = bytePointer11 + 4;
      }
      unsignedValue6 = 0xffffffff;
      do {
        codePointer10 = stackCodePointer_2c;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        codePointer10 = stackCodePointer_2c + 1;
        characterValue1 = *stackCodePointer_2c;
        stackCodePointer_2c = codePointer10;
      } while (characterValue1 != '\0');
      unsignedValue6 = ~unsignedValue6;
      bytePointer5 = (uint8_t *)(codePointer10 + -unsignedValue6);
      bytePointer11 = bytePointer8 + 0x80;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)bytePointer11 = *(uint32_t *)bytePointer5;
        bytePointer5 = bytePointer5 + 4;
        bytePointer11 = bytePointer11 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *bytePointer11 = *bytePointer5;
        bytePointer5 = bytePointer5 + 1;
        bytePointer11 = bytePointer11 + 1;
      }
      unsignedValue6 = 0xffffffff;
      do {
        bytePointer5 = bytePointer9;
        if (unsignedValue6 == 0) break;
        unsignedValue6 = unsignedValue6 - 1;
        bytePointer5 = bytePointer9 + 1;
        byteValue2 = *bytePointer9;
        bytePointer9 = bytePointer5;
      } while (byteValue2 != 0);
      unsignedValue6 = ~unsignedValue6;
      bytePointer9 = bytePointer5 + -unsignedValue6;
      bytePointer5 = bytePointer8;
      for (unsignedValue7 = unsignedValue6 >> 2; unsignedValue7 != 0; unsignedValue7 = unsignedValue7 - 1) {
        *(uint32_t *)bytePointer5 = *(uint32_t *)bytePointer9;
        bytePointer9 = bytePointer9 + 4;
        bytePointer5 = bytePointer5 + 4;
      }
      for (unsignedValue6 = unsignedValue6 & 3; unsignedValue6 != 0; unsignedValue6 = unsignedValue6 - 1) {
        *bytePointer5 = *bytePointer9;
        bytePointer9 = bytePointer9 + 1;
        bytePointer5 = bytePointer5 + 1;
      }
      bytePointer8[0x100] = 0;
      bytePointer8[0x101] = 0;
      bytePointer8[0x102] = 0;
      bytePointer8[0x103] = 0;
      if (stackIntegerValue_30 != 0) {
        *(uint8_t **)(bytePointer8 + 0x100) = bytePointer8 + 0x104;
      }
      *(int32_t *)piStack_c[4] = *(int32_t *)piStack_c[4] + 1;
      if (piStack_c[1] != 0) {
        (**(CodePointer **)(*pointerValue14 + 8))(pointerValue14);
        (**(CodePointer **)(*pointerValue13 + 8))(pointerValue13);
        return 0;
      }
    }
  }
  else {
    integerValue3 = (**(CodePointer **)(*piStack_430 + 0xc))(piStack_430,Direct3D_ListDeviceCB,piStack_c);
    if (integerValue3 != 0) {
      Game_DataSymbolLoad(&stackUnsignedPointer_434,string_Couldn_t_enumerate_Direct3D_devi_00542464);
      unsignedValue4 = DDraw_GetErrorString(integerValue3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUnsignedPointer_434,unsignedValue4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
  }
label_00492206:
  (**(CodePointer **)(*pointerValue14 + 8))(pointerValue14);
  (**(CodePointer **)(*pointerValue13 + 8))(pointerValue13);
  return 1;
}
