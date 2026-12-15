/*
 * Project I.G.I. (2000) - decompiled function 00405F90
 *
 * Name      : Config_WriteInput
 * Module    : config
 * Signature : void Config_WriteInput(uint32_t parameter1,int32_t parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_WriteInput(uint32_t parameter1,int32_t parameter2)
{
  uint32_t unsignedValue1;
  int32_t integerValue2;
  int32_t *pointerValue3;
  int32_t integerValue4;
  int32_t integerValue5;
  uint32_t *unsignedPointer6;
  uint32_t unaffectedRegister;
  int32_t *pointerValue7;
  int32_t integerValue8;
  uint32_t unaffectedRegister;
  uint8_t *unsignedPointer9;
  char *codePointer10;
  char *codePointer11;
  uint64_t unsignedValue12;
  int32_t localValue_104;
  uint8_t localValue_100 [256];

  integerValue8 = parameter2 * 0x564;
  unsignedValue1 = Game_DataSymbolLoad(localValue_100,string_s_d_00538358,"GOInMouInv",
                              *(uint32_t *)(&globalData_00bc28c0 + integerValue8));
  File_Write(parameter1,localValue_100,unsignedValue1);
  unsignedValue1 = Game_DataSymbolLoad(localValue_100,string_s_f_0053839c,"GOInMouSens",
                              (double)*(float *)(&globalData_00bc28c4 + integerValue8));
  File_Write(parameter1,localValue_100,unsignedValue1);
  localValue_104 = 0;
  if (0 < *(int32_t *)(&globalData_00bc28bc + integerValue8)) {
    unsignedValue12 = ((uint64_t)(((uint64_t)(unaffectedRegister) << 32) | ((uint64_t)(unaffectedRegister) & 0xFFFFFFFFULL)));
    pointerValue7 = &globalData_00bc25bc + parameter2 * 0x159;
    do {
      integerValue2 = Game_DataSymbolLoad(localValue_100,&globalData_005383d4,"GOInRemap",unsignedValue12);
      codePointer11 = (char *)*pointerValue7;
      integerValue4 = 0;
      pointerValue3 = &globalData_00536578;
      do {
        if ((char *)*pointerValue3 == codePointer11) break;
        pointerValue3 = pointerValue3 + 9;
        integerValue4 = integerValue4 + 1;
      } while ((int32_t)pointerValue3 < 0x536944);
      if (integerValue4 == 0x1b) {
        unsignedPointer9 = &globalData_005383cc;
      }
      else {
        codePointer11 = string_MoveLeft_00536558 + integerValue4 * 0x24;
        unsignedPointer9 = &globalData_005383d0;
      }
      integerValue4 = Game_DataSymbolLoad(localValue_100 + integerValue2,unsignedPointer9,codePointer11,unsignedValue12);
      codePointer11 = (char *)pointerValue7[1];
      integerValue5 = 0;
      pointerValue3 = &globalData_00536948;
      do {
        if ((char *)*pointerValue3 == codePointer11) break;
        pointerValue3 = pointerValue3 + 9;
        integerValue5 = integerValue5 + 1;
      } while ((int32_t)pointerValue3 < 0x5369b4);
      if (integerValue5 == 3) {
        unsignedPointer9 = &globalData_005383cc;
      }
      else {
        codePointer11 = string_INPUTPORT_DEVICE_KEYBOARD_00536928 + integerValue5 * 0x24;
        unsignedPointer9 = &globalData_005383d0;
      }
      integerValue5 = Game_DataSymbolLoad(localValue_100 + integerValue2 + integerValue4,unsignedPointer9,codePointer11,unsignedValue12);
      codePointer11 = (char *)pointerValue7[2];
      integerValue5 = integerValue2 + integerValue4 + integerValue5;
      integerValue2 = 0;
      unsignedPointer6 = &globalData_005369b8;
      do {
        if (*unsignedPointer6 == (pointerValue7[1] << 0x1e | (uint32_t)codePointer11)) break;
        unsignedPointer6 = unsignedPointer6 + 9;
        integerValue2 = integerValue2 + 1;
      } while ((int32_t)unsignedPointer6 < 0x537b94);
      if (integerValue2 == 0x7f) {
        codePointer10 = string_d_005383bc;
      }
      else {
        codePointer11 = string_KEY_ANGLE_00536998 + integerValue2 * 0x24;
        codePointer10 = string_s_005383c4;
      }
      integerValue2 = Game_DataSymbolLoad(localValue_100 + integerValue5,codePointer10,codePointer11);
      File_Write(parameter1,localValue_100,integerValue5 + integerValue2);
      localValue_104 = localValue_104 + 1;
      pointerValue7 = pointerValue7 + 3;
    } while (localValue_104 < *(int32_t *)(&globalData_00bc28bc + integerValue8));
  }
  return;
}
