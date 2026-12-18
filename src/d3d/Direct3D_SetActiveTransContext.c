/*
 * Project I.G.I. (2000) - decompiled function 00497A00
 *
 * Name      : Direct3D_SetActiveTransContext
 * Module    : d3d
 * Signature : void Direct3D_SetActiveTransContext(TransContext ** transContextPtr)
 * Evidence  : CFG gate PASS, structural score 0.6, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "d3d.h"

void Direct3D_SetActiveTransContext(TransContext ** transContextPtr)
{
  int32_t * arg = (int32_t *)igi_ptr((uintptr_t)(transContextPtr));
  float floatValue1;
  float floatValue2;
  int32_t mode;
  uint32_t errorString;
  float * floatPtr5;
  float * floatPtr6;
  uint32_t localVar_4a0;
  uint32_t localVar_49c;
  uint32_t localVar_498;
  uint32_t localVar_494;
  uint32_t localVar_490;
  float localVar_48c;
  float localVar_488 [5];
  uint32_t stackUint_474;
  float stackFloat_460;
  uint32_t stackUint_45c;
  uint8_t stackBytes_454 [4];
  float stackFloat_450;
  uint8_t stackBytes_420 [12];
  uint8_t stackBytes_414 [12];
  uint8_t stackBytes_408 [1032];

  mode = *arg;
  localVar_488[1] = 1.0 / *(float *)(mode + 0x40);
  localVar_488[0] = -1.0 / *(float *)(mode + 0x44);
  mode = *(int32_t *)(mode + 0x60);
  if (mode == 0) {
    localVar_4a0 = 0;
    localVar_49c = 0;
    mode = Display_GetMode();
    localVar_498 = *(uint32_t *)(mode + 4);
    mode = Display_GetMode();
    localVar_494 = *(uint32_t *)(mode + 8);
    localVar_48c = globalData_00bcacf0;
    localVar_490 = globalData_00bcabf0;
    mode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x34))(globalData_005ca114,&localVar_4a0);
    if (mode != 0) {
      Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_set_viewport_00543794);
      errorString = DDraw_GetErrorString(mode);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    floatValue2 = _globalData_00bcadb8 / (_globalData_00bcadb8 - _globalData_00bcadd8);
    floatValue1 = _globalData_00bcadd8;
  }
  else if (mode == 1) {
    localVar_4a0 = 0;
    localVar_49c = 0;
    mode = Display_GetMode();
    localVar_498 = *(uint32_t *)(mode + 4);
    mode = Display_GetMode();
    localVar_494 = *(uint32_t *)(mode + 8);
    localVar_48c = globalData_00bcad8c;
    localVar_490 = globalData_00bcadb4;
    mode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x34))(globalData_005ca114,&localVar_4a0);
    if (mode != 0) {
      Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_set_viewport_00543794);
      errorString = DDraw_GetErrorString(mode);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    floatValue2 = globalData_00bcadc8 / (globalData_00bcadc8 - globalData_00bcada0);
    floatValue1 = globalData_00bcada0;
  }
  else {
    if (mode != 2) {
      Error_Show((const char *)(uintptr_t)(string_Invalid_layer_00543ab4));
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    localVar_4a0 = 0;
    localVar_49c = 0;
    mode = Display_GetMode();
    localVar_498 = *(uint32_t *)(mode + 4);
    mode = Display_GetMode();
    localVar_494 = *(uint32_t *)(mode + 8);
    localVar_48c = globalData_00bcad9c;
    localVar_490 = globalData_00bcade4;
    mode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x34))(globalData_005ca114,&localVar_4a0);
    if (mode != 0) {
      Game_DataSymbolLoad(stackBytes_408,string_Couldn_t_set_viewport_00543794);
      errorString = DDraw_GetErrorString(mode);
      Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_408, errorString);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    floatValue2 = _globalData_00bcada8 / (_globalData_00bcada8 - _globalData_00bcadb0);
    floatValue1 = _globalData_00bcadb0;
  }
  floatPtr5 = localVar_488;
  for (mode = 0x10; mode != 0; mode = mode + -1) {
    *floatPtr5 = 0.0;
    floatPtr5 = floatPtr5 + 1;
  }
  stackFloat_460 = floatValue2;
  stackFloat_450 = -(floatValue2 * floatValue1);
  localVar_488[0] = localVar_48c;
  stackUint_474 = localVar_490;
  stackUint_45c = 0x3f800000;
  floatPtr5 = localVar_488;
  floatPtr6 = (float *)(*arg + 100);
  for (mode = 0x10; mode != 0; mode = mode + -1) {
    *floatPtr6 = *floatPtr5;
    floatPtr5 = floatPtr5 + 1;
    floatPtr6 = floatPtr6 + 1;
  }
  mode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,3,localVar_488);
  if (mode != 0) {
    Game_DataSymbolLoad(stackBytes_414,string_Couldn_t_set_projection_matrix_00543ae0);
    errorString = DDraw_GetErrorString(mode);
    Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_414, errorString);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Direct3D_MakeMatrix((D3DMATRIX *)(uintptr_t)(stackBytes_454), (const float *)(uintptr_t)(*arg), (const float *)(uintptr_t)(0));
  mode = (**(CodePointer **)((*(uint32_t *)igi_ptr((uintptr_t)globalData_005ca114)) + 0x2c))(globalData_005ca114,2,stackBytes_454);
  if (mode == 0) {
    return;
  }
  Game_DataSymbolLoad(stackBytes_420,string_Couldn_t_set_view_matrix_00543ac4);
  errorString = DDraw_GetErrorString(mode);
  Error_Show((const char *)(uintptr_t)(string_s_DirectX_error_message_s_005422a4), stackBytes_420, errorString);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
