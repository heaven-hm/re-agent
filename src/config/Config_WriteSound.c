/*
 * Project I.G.I. (2000) - decompiled function 00405E00
 *
 * Name      : Config_WriteSound
 * Module    : config
 * Signature : void Config_WriteSound(void * dataPtr, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_WriteSound(void * dataPtr, int intValue)
{
  uint32_t filePtr = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  int32_t index = (int32_t)(intValue);
  int32_t intValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint8_t localVar_400 [1024];

  index = index * 0x564;
  intValue1 = Game_DataSymbolLoad(localVar_400,string_s_d_f_0053838c,"GOSoundSpeech",
                              (int32_t)(char)(&globalData_00bc25ba)[index],
                              (double)*(float *)(&globalData_00bc25b4 + index));
  intValue2 = Game_DataSymbolLoad(localVar_400 + intValue1,string_s_d_f_0053838c,"GOSoundMusic",
                              (int32_t)(char)(&globalData_00bc25b9)[index],
                              (double)*(float *)(&globalData_00bc25b0 + index));
  intValue3 = Game_DataSymbolLoad(localVar_400 + intValue1 + intValue2,string_s_d_f_0053838c,"GOSoundFX",
                              (int32_t)(char)(&globalData_00bc25b8)[index],
                              (double)*(float *)(&globalData_00bc25ac + index));
  File_Write(filePtr,localVar_400,intValue1 + intValue2 + intValue3);
  return;

}
