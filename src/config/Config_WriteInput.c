/*
 * Project I.G.I. (2000) - decompiled function 00405F90
 *
 * Name      : Config_WriteInput
 * Module    : config
 * Signature : void Config_WriteInput(void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_WriteInput(void * dataPtr, int intValue)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t index = (int32_t)(intValue);
  uint32_t uintValue1;
  int32_t intValue2;
  int32_t * ptrVal3;
  int32_t intValue4;
  int32_t intValue5;
  uint32_t * uintPtr6;
  uint32_t unaffEBX;
  int32_t * ptrVal7;
  int32_t entryOffset;
  uint32_t unaffEDI;
  uint8_t * uintPtr9;
  char * charPtr10;
  char * entryOffset2;
  uint64_t uintValue12;
  int32_t localVar_104;
  uint8_t localVar_100 [256];

  entryOffset = index * 0x564;
  uintValue1 = Game_DataSymbolLoad(localVar_100,string_s_d_00538358,"GOInMouInv",
                              *(uint32_t *)(&globalData_00bc28c0 + entryOffset));
  File_Write(filePtr,localVar_100,uintValue1);
  uintValue1 = Game_DataSymbolLoad(localVar_100,string_s_f_0053839c,"GOInMouSens",
                              (double)*(float *)(&globalData_00bc28c4 + entryOffset));
  File_Write(filePtr,localVar_100,uintValue1);
  localVar_104 = 0;
  if (0 < *(int32_t *)(&globalData_00bc28bc + entryOffset)) {
    uintValue12 = ((uint64_t)(((uint64_t)(unaffEBX) << 32) | ((uint64_t)(unaffEDI) & 0xFFFFFFFFULL)));
    ptrVal7 = &globalData_00bc25bc + index * 0x159;
    do {
      intValue2 = Game_DataSymbolLoad(localVar_100,&globalData_005383d4,"GOInRemap",uintValue12);
      entryOffset2 = (char *)*ptrVal7;
      intValue4 = 0;
      ptrVal3 = &globalData_00536578;
      do {
        if ((char *)*ptrVal3 == entryOffset2) break;
        ptrVal3 = ptrVal3 + 9;
        intValue4 = intValue4 + 1;
      } while ((int32_t)ptrVal3 < 0x536944);
      if (intValue4 == 0x1b) {
        uintPtr9 = &globalData_005383cc;
      }
      else {
        entryOffset2 = string_MoveLeft_00536558 + intValue4 * 0x24;
        uintPtr9 = &globalData_005383d0;
      }
      intValue4 = Game_DataSymbolLoad(localVar_100 + intValue2,uintPtr9,entryOffset2,uintValue12);
      entryOffset2 = (char *)ptrVal7[1];
      intValue5 = 0;
      ptrVal3 = &globalData_00536948;
      do {
        if ((char *)*ptrVal3 == entryOffset2) break;
        ptrVal3 = ptrVal3 + 9;
        intValue5 = intValue5 + 1;
      } while ((int32_t)ptrVal3 < 0x5369b4);
      if (intValue5 == 3) {
        uintPtr9 = &globalData_005383cc;
      }
      else {
        entryOffset2 = string_INPUTPORT_DEVICE_KEYBOARD_00536928 + intValue5 * 0x24;
        uintPtr9 = &globalData_005383d0;
      }
      intValue5 = Game_DataSymbolLoad(localVar_100 + intValue2 + intValue4,uintPtr9,entryOffset2,uintValue12);
      entryOffset2 = (char *)ptrVal7[2];
      intValue5 = intValue2 + intValue4 + intValue5;
      intValue2 = 0;
      uintPtr6 = &globalData_005369b8;
      do {
        if (*uintPtr6 == (ptrVal7[1] << 0x1e | (uint32_t)entryOffset2)) break;
        uintPtr6 = uintPtr6 + 9;
        intValue2 = intValue2 + 1;
      } while ((int32_t)uintPtr6 < 0x537b94);
      if (intValue2 == 0x7f) {
        charPtr10 = string_d_005383bc;
      }
      else {
        entryOffset2 = string_KEY_ANGLE_00536998 + intValue2 * 0x24;
        charPtr10 = string_s_005383c4;
      }
      intValue2 = Game_DataSymbolLoad(localVar_100 + intValue5,charPtr10,entryOffset2);
      File_Write(filePtr,localVar_100,intValue5 + intValue2);
      localVar_104 = localVar_104 + 1;
      ptrVal7 = ptrVal7 + 3;
    } while (localVar_104 < *(int32_t *)(&globalData_00bc28bc + entryOffset));
  }
  return;

}
