/*
 * Project I.G.I. (2000) - decompiled function 00497A00
 *
 * Name      : Display_CouldnTSetViewport
 * Module    : display
 * Signature : void Display_CouldnTSetViewport(int32_t *parameter1)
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

void Display_CouldnTSetViewport(int32_t *parameter1)
{
  float floatValue1;
  float floatValue2;
  int32_t integerValue3;
  uint32_t unsignedValue4;
  float *floatPointer5;
  float *floatPointer6;
  uint32_t localValue_4a0;
  uint32_t localValue_49c;
  uint32_t localValue_498;
  uint32_t localValue_494;
  uint32_t localValue_490;
  float localValue_48c;
  float localValue_488 [5];
  uint32_t stackUnsignedValue_474;
  float stackFloatValue_460;
  uint32_t stackUnsignedValue_45c;
  uint8_t stackArray_454 [4];
  float stackFloatValue_450;
  uint8_t stackArray_420 [12];
  uint8_t stackArray_414 [12];
  uint8_t stackArray_408 [1032];

  integerValue3 = *parameter1;
  localValue_488[1] = 1.0 / *(float *)(integerValue3 + 0x40);
  localValue_488[0] = -1.0 / *(float *)(integerValue3 + 0x44);
  integerValue3 = *(int32_t *)(integerValue3 + 0x60);
  if (integerValue3 == 0) {
    localValue_4a0 = 0;
    localValue_49c = 0;
    integerValue3 = Display_GetActiveMode();
    localValue_498 = *(uint32_t *)(integerValue3 + 4);
    integerValue3 = Display_GetActiveMode();
    localValue_494 = *(uint32_t *)(integerValue3 + 8);
    localValue_48c = globalData_00bcacf0;
    localValue_490 = globalData_00bcabf0;
    integerValue3 = (**(CodePointer **)(*globalData_005ca114 + 0x34))(globalData_005ca114,&localValue_4a0);
    if (integerValue3 != 0) {
      Game_DataSymbolLoad(stackArray_408,string_Couldn_t_set_viewport_00543794);
      unsignedValue4 = DDERR_GENERIC(integerValue3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    floatValue2 = _globalData_00bcadb8 / (_globalData_00bcadb8 - _globalData_00bcadd8);
    floatValue1 = _globalData_00bcadd8;
  }
  else if (integerValue3 == 1) {
    localValue_4a0 = 0;
    localValue_49c = 0;
    integerValue3 = Display_GetActiveMode();
    localValue_498 = *(uint32_t *)(integerValue3 + 4);
    integerValue3 = Display_GetActiveMode();
    localValue_494 = *(uint32_t *)(integerValue3 + 8);
    localValue_48c = globalData_00bcad8c;
    localValue_490 = globalData_00bcadb4;
    integerValue3 = (**(CodePointer **)(*globalData_005ca114 + 0x34))(globalData_005ca114,&localValue_4a0);
    if (integerValue3 != 0) {
      Game_DataSymbolLoad(stackArray_408,string_Couldn_t_set_viewport_00543794);
      unsignedValue4 = DDERR_GENERIC(integerValue3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    floatValue2 = globalData_00bcadc8 / (globalData_00bcadc8 - globalData_00bcada0);
    floatValue1 = globalData_00bcada0;
  }
  else {
    if (integerValue3 != 2) {
      Error_Show(string_Invalid_layer_00543ab4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    localValue_4a0 = 0;
    localValue_49c = 0;
    integerValue3 = Display_GetActiveMode();
    localValue_498 = *(uint32_t *)(integerValue3 + 4);
    integerValue3 = Display_GetActiveMode();
    localValue_494 = *(uint32_t *)(integerValue3 + 8);
    localValue_48c = globalData_00bcad9c;
    localValue_490 = globalData_00bcade4;
    integerValue3 = (**(CodePointer **)(*globalData_005ca114 + 0x34))(globalData_005ca114,&localValue_4a0);
    if (integerValue3 != 0) {
      Game_DataSymbolLoad(stackArray_408,string_Couldn_t_set_viewport_00543794);
      unsignedValue4 = DDERR_GENERIC(integerValue3);
      Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_408,unsignedValue4);
      do {
                    // WARNING: Do nothing block with infinite loop
      } while( true );
    }
    floatValue2 = _globalData_00bcada8 / (_globalData_00bcada8 - _globalData_00bcadb0);
    floatValue1 = _globalData_00bcadb0;
  }
  floatPointer5 = localValue_488;
  for (integerValue3 = 0x10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer5 = 0.0;
    floatPointer5 = floatPointer5 + 1;
  }
  stackFloatValue_460 = floatValue2;
  stackFloatValue_450 = -(floatValue2 * floatValue1);
  localValue_488[0] = localValue_48c;
  stackUnsignedValue_474 = localValue_490;
  stackUnsignedValue_45c = 0x3f800000;
  floatPointer5 = localValue_488;
  floatPointer6 = (float *)(*parameter1 + 100);
  for (integerValue3 = 0x10; integerValue3 != 0; integerValue3 = integerValue3 + -1) {
    *floatPointer6 = *floatPointer5;
    floatPointer5 = floatPointer5 + 1;
    floatPointer6 = floatPointer6 + 1;
  }
  integerValue3 = (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,3,localValue_488);
  if (integerValue3 != 0) {
    Game_DataSymbolLoad(stackArray_414,string_Couldn_t_set_projection_matrix_00543ae0);
    unsignedValue4 = DDERR_GENERIC(integerValue3);
    Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_414,unsignedValue4);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  Direct3D_MakeMatrix(stackArray_454,*parameter1,0);
  integerValue3 = (**(CodePointer **)(*globalData_005ca114 + 0x2c))(globalData_005ca114,2,stackArray_454);
  if (integerValue3 == 0) {
    return;
  }
  Game_DataSymbolLoad(stackArray_420,string_Couldn_t_set_view_matrix_00543ac4);
  unsignedValue4 = DDERR_GENERIC(integerValue3);
  Error_Show(string_s_DirectX_error_message_s_005422a4,stackArray_420,unsignedValue4);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
