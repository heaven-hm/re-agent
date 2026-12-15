/*
 * Project I.G.I. (2000) - decompiled function 00491F10
 *
 * Name      : Display_EnumDriverCB
 * Module    : display
 * Signature : uint32_t Display_EnumDriverCB(int32_t *arg1)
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

uint32_t Display_EnumDriverCB(int32_t *arg1)
{
  uint32_t register0x00000010;
  char cVal1;
  uint8_t bVal2;
  int32_t iVal3;
  uint32_t uVal4;
  uint8_t * bPtr5;
  uint32_t uVal6;
  uint32_t uVal7;
  uint8_t * bPtr8;
  uint8_t * bPtr9;
  uint32_t * unaffEDI;
  char * cPtr10;
  uint8_t * bPtr11;
  bool bVal12;
  int32_t * ptrVal13;
  int32_t * ptrVal14;
  uint8_t * stackUPtr_434;
  int32_t * piStack_430;
  int32_t * piStack_42c;
  int32_t * piStack_428;
  uint8_t * stackUPtr_424;
  uint32_t stackU_420;
  uint32_t stackU_40c;
  int32_t stackI_30;
  char * stackCPtr_2c;
  int32_t * piStack_c;

  piStack_428 = &stackU_40c;
  stackU_420 = 0;
  stackUPtr_424 = &globalData_00534a50;
  piStack_42c = arg1;
  piStack_430 = (int32_t *)0x491f34;
  iVal3 = Unresolved_004AF752();
  if (iVal3 != 0) {
    stackUPtr_434 = (uint8_t *)((int32_t)register0x00000010 + -0x410);
    piStack_430 = (int32_t *)string_Couldn_t_create_DirectDraw_objec_005424c8;
    Game_DataSymbolLoad();
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,(int32_t)register0x00000010 + -0x410,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  piStack_430 = (int32_t *)((int32_t)register0x00000010 + -0x418);
  stackUPtr_434 = &globalData_00534a20;
  iVal3 = (**(CodePointer **)*unaffEDI)(unaffEDI);
  if (iVal3 != 0) {
    Game_DataSymbolLoad((int32_t)register0x00000010 + -0x41c,string_Couldn_t_get_the_Direct3D_interf_005424a4
                       );
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,(int32_t)register0x00000010 + -0x41c,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  ptrVal14 = piStack_c + 0x4a;
  if (arg1 == (int32_t *)0x0) {
    *ptrVal14 = 0;
    piStack_c[0x4b] = 0;
    piStack_c[0x4c] = 0;
    piStack_c[0x4d] = 0;
  }
  else {
    *ptrVal14 = *arg1;
    piStack_c[0x4b] = arg1[1];
    piStack_c[0x4c] = arg1[2];
    piStack_c[0x4d] = arg1[3];
  }
  bPtr9 = (uint8_t *)(piStack_c + 9);
  Guid_ToString(bPtr9,*ptrVal14,piStack_c[0x4b],piStack_c[0x4c],piStack_c[0x4d]);
  ptrVal14 = piStack_c + 0xad;
  piStack_c[0x4e] = 0x17c;
  *ptrVal14 = 0x17c;
  ptrVal13 = piStack_428;
  iVal3 = (**(CodePointer **)(*piStack_428 + 0x2c))(piStack_428,piStack_c + 0x4e);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(&piStack_428,string_Couldn_t_get_driver_caps_00542488);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&piStack_428,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  if (*piStack_c == 0) {
    globalData_00bcacf4 = 0;
    globalData_00bcad74 = 0;
    iVal3 = (**(CodePointer **)(*piStack_430 + 0xc))(piStack_430,Direct3D_FindDeviceCB,piStack_c + 0x10c);
    if (iVal3 != 0) {
      Game_DataSymbolLoad(&stackUPtr_434,string_Couldn_t_enumerate_Direct3D_devi_00542464);
      uVal4 = DDraw_GetErrorString(iVal3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUPtr_434,uVal4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    if (globalData_00bcacf4 != 0) {
      bPtr8 = (uint8_t *)piStack_c[1];
      if (bPtr8 != (uint8_t *)0x0) {
        bPtr5 = bPtr9;
        do {
          bVal2 = *bPtr5;
          bVal12 = bVal2 < *bPtr8;
          if (bVal2 != *bPtr8) {
label_004920f0:
            iVal3 = (1 - (uint32_t)bVal12) - (uint32_t)(bVal12 != 0);
            goto label_004920f5;
          }
          if (bVal2 == 0) break;
          bVal2 = bPtr5[1];
          bVal12 = bVal2 < bPtr8[1];
          if (bVal2 != bPtr8[1]) goto label_004920f0;
          bPtr5 = bPtr5 + 2;
          bPtr8 = bPtr8 + 2;
        } while (bVal2 != 0);
        iVal3 = 0;
label_004920f5:
        if (iVal3 != 0) goto label_00492206;
      }
      bPtr8 = (uint8_t *)(piStack_c[3] + *(int32_t *)piStack_c[4] * 0x4f8);
      bPtr5 = bPtr9;
      bPtr11 = bPtr8;
      for (iVal3 = 0x13e; iVal3 != 0; iVal3 = iVal3 + -1) {
        *(uint32_t *)bPtr11 = *(uint32_t *)bPtr5;
        bPtr5 = bPtr5 + 4;
        bPtr11 = bPtr11 + 4;
      }
      uVal6 = 0xffffffff;
      do {
        cPtr10 = stackCPtr_2c;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        cPtr10 = stackCPtr_2c + 1;
        cVal1 = *stackCPtr_2c;
        stackCPtr_2c = cPtr10;
      } while (cVal1 != '\0');
      uVal6 = ~uVal6;
      bPtr5 = (uint8_t *)(cPtr10 + -uVal6);
      bPtr11 = bPtr8 + 0x80;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)bPtr11 = *(uint32_t *)bPtr5;
        bPtr5 = bPtr5 + 4;
        bPtr11 = bPtr11 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *bPtr11 = *bPtr5;
        bPtr5 = bPtr5 + 1;
        bPtr11 = bPtr11 + 1;
      }
      uVal6 = 0xffffffff;
      do {
        bPtr5 = bPtr9;
        if (uVal6 == 0) break;
        uVal6 = uVal6 - 1;
        bPtr5 = bPtr9 + 1;
        bVal2 = *bPtr9;
        bPtr9 = bPtr5;
      } while (bVal2 != 0);
      uVal6 = ~uVal6;
      bPtr9 = bPtr5 + -uVal6;
      bPtr5 = bPtr8;
      for (uVal7 = uVal6 >> 2; uVal7 != 0; uVal7 = uVal7 - 1) {
        *(uint32_t *)bPtr5 = *(uint32_t *)bPtr9;
        bPtr9 = bPtr9 + 4;
        bPtr5 = bPtr5 + 4;
      }
      for (uVal6 = uVal6 & 3; uVal6 != 0; uVal6 = uVal6 - 1) {
        *bPtr5 = *bPtr9;
        bPtr9 = bPtr9 + 1;
        bPtr5 = bPtr5 + 1;
      }
      bPtr8[0x100] = 0;
      bPtr8[0x101] = 0;
      bPtr8[0x102] = 0;
      bPtr8[0x103] = 0;
      if (stackI_30 != 0) {
        *(uint8_t **)(bPtr8 + 0x100) = bPtr8 + 0x104;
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
    iVal3 = (**(CodePointer **)(*piStack_430 + 0xc))(piStack_430,Direct3D_ListDeviceCB,piStack_c);
    if (iVal3 != 0) {
      Game_DataSymbolLoad(&stackUPtr_434,string_Couldn_t_enumerate_Direct3D_devi_00542464);
      uVal4 = DDraw_GetErrorString(iVal3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,&stackUPtr_434,uVal4);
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
