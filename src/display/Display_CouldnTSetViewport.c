/*
 * Project I.G.I. (2000) - decompiled function 00497A00
 *
 * Name      : Display_CouldnTSetViewport
 * Module    : display
 * Signature : uint32_t Display_CouldnTSetViewport(int32_t *arg1)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

uint32_t Display_CouldnTSetViewport(int32_t *arg1)
{
  float fVal1;
  float fVal2;
  int32_t iVal3;
  uint32_t uVal4;
  float * fPtr5;
  float * fPtr6;
  uint32_t local_4a0;
  uint32_t local_49c;
  uint32_t local_498;
  uint32_t local_494;
  uint32_t local_490;
  float local_48c;
  float local_488 [5];
  uint32_t stackU_474;
  float stackF_460;
  uint32_t stackU_45c;
  uint8_t stackArr_454 [4];
  float stackF_450;
  uint8_t stackArr_420 [12];
  uint8_t stackArr_414 [12];
  uint8_t stackArr_408 [1032];

  iVal3 = *arg1;
  local_488[1] = 1.0 / *(float *)(iVal3 + 0x40);
  local_488[0] = -1.0 / *(float *)(iVal3 + 0x44);
  iVal3 = *(int32_t *)(iVal3 + 0x60);
  if (iVal3 == 0) {
    local_4a0 = 0;
    local_49c = 0;
    iVal3 = Display_GetMode();
    local_498 = *(uint32_t *)(iVal3 + 4);
    iVal3 = Display_GetMode();
    local_494 = *(uint32_t *)(iVal3 + 8);
    local_48c = globalData_00bcacf0;
    local_490 = globalData_00bcabf0;
    iVal3 = (**(CodePointer **)(*globalData_005ca114 + 0x34))(globalData_005ca114,&local_4a0);
    if (iVal3 != 0) {
      Game_DataSymbolLoad(stackArr_408,string_Couldn_t_set_viewport_00543794);
      uVal4 = DDraw_GetErrorString(iVal3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    fVal2 = _globalData_00bcadb8 / (_globalData_00bcadb8 - _globalData_00bcadd8);
    fVal1 = _globalData_00bcadd8;
  }
  else if (iVal3 == 1) {
    local_4a0 = 0;
    local_49c = 0;
    iVal3 = Display_GetMode();
    local_498 = *(uint32_t *)(iVal3 + 4);
    iVal3 = Display_GetMode();
    local_494 = *(uint32_t *)(iVal3 + 8);
    local_48c = globalData_00bcad8c;
    local_490 = globalData_00bcadb4;
    iVal3 = (**(CodePointer **)(*globalData_005ca114 + 0x34))(globalData_005ca114,&local_4a0);
    if (iVal3 != 0) {
      Game_DataSymbolLoad(stackArr_408,string_Couldn_t_set_viewport_00543794);
      uVal4 = DDraw_GetErrorString(iVal3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    fVal2 = globalData_00bcadc8 / (globalData_00bcadc8 - globalData_00bcada0);
    fVal1 = globalData_00bcada0;
  }
  else {
    if (iVal3 != 2) {
      Error_Show(string_Invalid_layer_00543ab4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    local_4a0 = 0;
    local_49c = 0;
    iVal3 = Display_GetMode();
    local_498 = *(uint32_t *)(iVal3 + 4);
    iVal3 = Display_GetMode();
    local_494 = *(uint32_t *)(iVal3 + 8);
    local_48c = globalData_00bcad9c;
    local_490 = globalData_00bcade4;
    iVal3 = (**(CodePointer **)(*globalData_005ca114 + 0x34))(globalData_005ca114,&local_4a0);
    if (iVal3 != 0) {
      Game_DataSymbolLoad(stackArr_408,string_Couldn_t_set_viewport_00543794);
      uVal4 = DDraw_GetErrorString(iVal3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_408,uVal4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    fVal2 = _globalData_00bcada8 / (_globalData_00bcada8 - _globalData_00bcadb0);
    fVal1 = _globalData_00bcadb0;
  }
  fPtr5 = local_488;
  for (iVal3 = 0x10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr5 = 0.0;
    fPtr5 = fPtr5 + 1;
  }
  stackF_460 = fVal2;
  stackF_450 = -(fVal2 * fVal1);
  local_488[0] = local_48c;
  stackU_474 = local_490;
  stackU_45c = 0x3f800000;
  fPtr5 = local_488;
  fPtr6 = (float *)(*arg1 + 100);
  for (iVal3 = 0x10; iVal3 != 0; iVal3 = iVal3 + -1) {
    *fPtr6 = *fPtr5;
    fPtr5 = fPtr5 + 1;
    fPtr6 = fPtr6 + 1;
  }
  iVal3 = (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,3,local_488);
  if (iVal3 != 0) {
    Game_DataSymbolLoad(stackArr_414,string_Couldn_t_set_projection_matrix_00543ae0);
    uVal4 = DDraw_GetErrorString(iVal3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_414,uVal4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Direct3D_MakeMatrix(stackArr_454,*arg1,0);
  iVal3 = (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,2,stackArr_454);
  if (iVal3 == 0) {
    return;
  }
  Game_DataSymbolLoad(stackArr_420,string_Couldn_t_set_view_matrix_00543ac4);
  uVal4 = DDraw_GetErrorString(iVal3);
  Error_Show(string_s_DirectX_error_message_s_005422a4,stackArr_420,uVal4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
