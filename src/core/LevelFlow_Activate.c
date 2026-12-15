/*
 * Project I.G.I. (2000) - decompiled function 00488F90
 *
 * Name      : LevelFlow_Activate
 * Module    : core
 * Signature : void LevelFlow_Activate(int32_t parameter1)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "core.h"

void LevelFlow_Activate(int32_t parameter1)
{
  uint8_t stackArray_c0 [64];
  uint8_t stackArray_80 [128];

  if (*(char *)(parameter1 + 0x78) == '\0') {
    *(uint8_t *)(parameter1 + 0x78) = 1;
    Task_GetName(stackArray_c0,parameter1);
    Game_DataSymbolLoad(stackArray_80,string_s_isComplete_0054126c,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x60);
    Game_DataSymbolLoad(stackArray_80,string_s_isFailed_00541260,stackArray_c0);
    SymbolRegister_Bool8(stackArray_80,parameter1 + 0x61);
    Game_DataSymbolLoad(stackArray_80,string_s_nTick_00541254,stackArray_c0);
    SymbolRegister_Int16(stackArray_80,parameter1 + 0x68);
    Game_DataSymbolLoad(stackArray_80,string_s_eDifficulty_00541244,stackArray_c0);
    SymbolRegister_Int16(stackArray_80,parameter1 + 100);
    SymbolRegister_Bool8(string_Key0_isPressed_00541234,&globalData_005c8aa8);
    SymbolRegister_Bool8(string_Key1_isPressed_00541224,&globalData_005c8aa9);
    SymbolRegister_Bool8(string_Key2_isPressed_00541214,&globalData_005c8aaa);
    SymbolRegister_Bool8(string_Key3_isPressed_00541204,&globalData_005c8aab);
    SymbolRegister_Bool8(string_Key4_isPressed_005411f4,&globalData_005c8aac);
    SymbolRegister_Bool8(string_Key5_isPressed_005411e4,&globalData_005c8aad);
    SymbolRegister_Bool8(string_Key6_isPressed_005411d4,&globalData_005c8aae);
    SymbolRegister_Bool8(string_Key7_isPressed_005411c4,&globalData_005c8aaf);
    SymbolRegister_Bool8(string_Key8_isPressed_005411b4,&globalData_005c8ab0);
    SymbolRegister_Bool8(string_Key9_isPressed_005411a4,&globalData_005c8ab1);
  }
  return;
}
