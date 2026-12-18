/*
 * Project I.G.I. (2000) - decompiled function 004CEC40
 *
 * Name      : VirModel_Get
 * Module    : virmodel
 * Signature : VirModel * VirModel_Get(const char * text)
 * Evidence  : CFG gate PASS, structural score 0.667, confidence 5/6
 * Naming    : us-multisignal-verified (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

VirModel * VirModel_Get(const char * text)
{
  uint8_t * name = (uint8_t *)igi_ptr((uintptr_t)(text));
  uint32_t ___d_00548210;
  uint8_t byteValue1;
  uint8_t * entryOffset;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  uint8_t * bytePtr6;
  uint8_t * bytePtr7;
  int32_t entryOffset2;
  bool byteValue9;

  Crt_StringSearch(name,string_johan_0053c918);
  entryOffset2 = 0;
  if (0 < globalData_00a4edec) {
    bytePtr6 = &globalData_00a443b4;
    do {
      entryOffset = name;
      bytePtr7 = bytePtr6;
      do {
        byteValue1 = *entryOffset;
        byteValue9 = byteValue1 < *bytePtr7;
        if (byteValue1 != *bytePtr7) {
label_004cec91:
          intValue3 = (1 - (uint32_t)byteValue9) - (uint32_t)(byteValue9 != 0);
          goto label_004cec96;
        }
        if (byteValue1 == 0) break;
        byteValue1 = entryOffset[1];
        byteValue9 = byteValue1 < bytePtr7[1];
        if (byteValue1 != bytePtr7[1]) goto label_004cec91;
        entryOffset = entryOffset + 2;
        bytePtr7 = bytePtr7 + 2;
      } while (byteValue1 != 0);
      intValue3 = 0;
label_004cec96:
      if (intValue3 == 0) {
        if ((&globalData_00a443dc)[entryOffset2 * 0x24] == 0) {
          return (VirModel *)((uint32_t *)0x0);
        }
        return (VirModel *)(&globalData_00a443a0 + entryOffset2 * 0x12);
      }
      entryOffset2 = entryOffset2 + 1;
      bytePtr6 = bytePtr6 + 0x48;
    } while (entryOffset2 < globalData_00a4edec);
  }
  if (599 < globalData_00a4edec) {
    Error_Show((const char *)(uintptr_t)(string_MTP_nLODVirModel_00548210), 600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  entryOffset2 = globalData_00a4edec * 0x12;
  uintValue4 = 0xffffffff;
  do {
    bytePtr6 = name;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    bytePtr6 = name + 1;
    byteValue1 = *name;
    name = bytePtr6;
  } while (byteValue1 != 0);
  uintValue4 = ~uintValue4;
  bytePtr6 = bytePtr6 + -uintValue4;
  entryOffset = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *((uint32_t *)igi_ptr((uintptr_t)(entryOffset))) = *((uint32_t *)igi_ptr((uintptr_t)(bytePtr6)));
    bytePtr6 = bytePtr6 + 4;
    entryOffset = entryOffset + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *entryOffset = *bytePtr6;
    bytePtr6 = bytePtr6 + 1;
    entryOffset = entryOffset + 1;
  }
  VirModel_InitLods((VirModel *)(uintptr_t)(&globalData_00a443a0 + globalData_00a4edec * 0x12));
  if ((&globalData_00a443dc)[globalData_00a4edec * 0x24] == 0) {
    return (VirModel *)((uint32_t *)0x0);
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return (VirModel *)(&globalData_00a443a0 + entryOffset2);

}
