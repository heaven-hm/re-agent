/*
 * Project I.G.I. (2000) - decompiled function 00493830
 *
 * Name      : Display_CouldnTCreateDynamic
 * Module    : display
 * Signature : void Display_CouldnTCreateDynamic(void)
 * Evidence  : CFG gate PASS, structural score 0.0, confidence 5/6
 * Naming    : catalog (catalog-only)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "display.h"

void Display_CouldnTCreateDynamic(void)
{
  int32_t integerValue1;
  uint32_t unsignedValue2;
  int32_t *piStack_43c;
  uint32_t **stackPointerPointer_438;
  int32_t *piStack_434;
  char *stackCodePointer_430;
  int32_t *piStack_42c;
  uint32_t *stackUnsignedPointer_428;
  uint32_t *stackUnsignedPointer_424;
  int32_t stackIntegerValue_420;
  uint32_t localValue_414;
  int32_t localValue_410 [260];

  localValue_410[0] = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x10800;
  stackIntegerValue_420 = 0;
  stackUnsignedPointer_428 = &localValue_414;
  localValue_414 = 0x10;
  localValue_410[1] = 0x112;
  localValue_410[2] = 4000;
  stackUnsignedPointer_424 = &globalData_00bcad90;
  piStack_42c = globalData_005ca110;
  stackCodePointer_430 = (char *)0x49387f;
  integerValue1 = (**(CodePointer **)(*globalData_005ca110 + 0x14))();
  if (integerValue1 != 0) {
    piStack_434 = localValue_410;
    stackCodePointer_430 = string_Couldn_t_create_dynamic_vertex_b_005436b0;
    stackPointerPointer_438 = (uint32_t **)0x493894;
    Game_DataSymbolLoad();
    piStack_43c = (int32_t *)0x49389a;
    stackPointerPointer_438 = (uint32_t **)integerValue1;
    piStack_43c = (int32_t *)DDraw_GetErrorString();
    Error_Show(string_s_DirectX_error_message_s_005422a4,localValue_410);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  globalData_00bcad94 = 4000;
  stackIntegerValue_420 = (-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x10800;
  stackCodePointer_430 = (char *)0x0;
  stackPointerPointer_438 = &stackUnsignedPointer_424;
  stackUnsignedPointer_424 = (uint32_t *)0x10;
  piStack_434 = &globalData_00bcad80;
  piStack_43c = globalData_005ca110;
  integerValue1 = (**(CodePointer **)(*globalData_005ca110 + 0x14))();
  if (integerValue1 != 0) {
    Game_DataSymbolLoad(&stackIntegerValue_420,string_Couldn_t_create_dynamic_vertex_b_005436b0);
    unsignedValue2 = DDraw_GetErrorString(integerValue1);
    Error_Show(string_s_DirectX_error_message_s_005422a4,&stackIntegerValue_420,unsignedValue2);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  globalData_00bcad84 = 1000;
  stackCodePointer_430 = (char *)((-(uint32_t)(globalData_00bcad74 != 0) & 0xfffff800) + 0x10800);
  piStack_434 = (int32_t *)0x10;
  piStack_42c = (int32_t *)0x144;
  stackUnsignedPointer_428 = (uint32_t *)0x3e8;
  integerValue1 = (**(CodePointer **)(*globalData_005ca110 + 0x14))(globalData_005ca110,&piStack_434,&globalData_00bcad00,0);
  if (integerValue1 == 0) {
    globalData_00bcad04 = 1000;
    (**(CodePointer **)(*globalData_00bcad00 + 4))(globalData_00bcad00);
    (**(CodePointer **)(*globalData_00bcad00 + 8))(globalData_00bcad00);
    (**(CodePointer **)(*globalData_00bcad00 + 0xc))(globalData_00bcad00,0,&piStack_43c,0);
    (**(CodePointer **)(*globalData_00bcad00 + 4))(globalData_00bcad00);
    (**(CodePointer **)(*globalData_00bcad00 + 8))(globalData_00bcad00);
    (**(CodePointer **)(*globalData_00bcad00 + 0x10))(globalData_00bcad00);
    return;
  }
  Game_DataSymbolLoad(&stackCodePointer_430,string_Couldn_t_create_dynamic_vertex_b_005436b0);
  unsignedValue2 = DDraw_GetErrorString(integerValue1);
  Error_Show(string_s_DirectX_error_message_s_005422a4,&stackCodePointer_430,unsignedValue2);
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );
}
