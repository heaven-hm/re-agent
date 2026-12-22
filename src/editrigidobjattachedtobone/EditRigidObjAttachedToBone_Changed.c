/*
 * Project I.G.I. (2000) - decompiled function 00504BB0
 *
 * Name      : EditRigidObjAttachedToBone_Changed
 * Module    : editrigidobjattachedtobone
 * Signature : void EditRigidObjAttachedToBone_Changed(EditRigidObjAttachedToBone * editRigidObjAttachedToBone)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobjattachedtobone.h"

void EditRigidObjAttachedToBone_Changed(EditRigidObjAttachedToBone * editRigidObjAttachedToBone)
{
  int32_t object = (int32_t)igi_guest_addr((const void *)(editRigidObjAttachedToBone));
  char * charPtr1;
  char charValue2;
  int32_t find;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;
  char acStack_10 [16];

  charPtr1 = (char *)(object + 0x128);
  if ((*(char *)(object + 0x128) != '*') && (*(char *)(object + 0x128) != '\0')) {
    find = VirModel_Find((const char *)(uintptr_t)(charPtr1));
    if (find != 0) {
      *(int32_t *)(object + 0x6c) = find;
      Debug_Log(object);
      return;
    }
    uintValue4 = 0xffffffff;
    charPtr6 = charPtr1;
    do {
      charPtr7 = charPtr6;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr7 = charPtr6 + 1;
      charValue2 = *charPtr6;
      charPtr6 = charPtr7;
    } while (charValue2 != '\0');
    uintValue4 = ~uintValue4;
    charPtr6 = charPtr7 + -uintValue4;
    charPtr7 = acStack_10;
    for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
      *(uint32_t *)charPtr7 = *(uint32_t *)charPtr6;
      charPtr6 = charPtr6 + 4;
      charPtr7 = charPtr7 + 4;
    }
    for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
      *charPtr7 = *charPtr6;
      charPtr6 = charPtr6 + 1;
      charPtr7 = charPtr7 + 1;
    }
    Game_DataSymbolLoad(charPtr1,&globalPointer_globalData_0054e5d8,acStack_10);
  }
  Debug_Log(object);
  return;

}
