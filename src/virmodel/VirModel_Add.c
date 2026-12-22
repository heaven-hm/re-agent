/*
 * Project I.G.I. (2000) - decompiled function 004CEBA0
 *
 * Name      : VirModel_Add
 * Module    : virmodel
 * Signature : VirModel * VirModel_Add(const char * text)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "virmodel.h"

VirModel * VirModel_Add(const char * text)
{
  rt_native_method_enter(0x004CEBA0u, "VirModel_Add", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(text)));
  char * name = (char *)igi_ptr((uintptr_t)(text));
  uint32_t ___d_00548210;
  char charValue1;
  int32_t entryOffset;
  uint32_t uintValue3;
  uint32_t uintValue4;
  char * charPtr5;
  char * entryOffset2;

  if (name == (char *)0x0) {
    return (VirModel *)((uint32_t *)0x0);
  }
  if (599 < globalData_00a4edec) {
    Error_Show((const char *)(uintptr_t)(string_MTP_nLODVirModel_00548210), 600);
    do {
                    // WARNING: Do nothing block with infinite loop
    } while( true );
  }
  uintValue3 = 0xffffffff;
  entryOffset = globalData_00a4edec * 0x48;
  do {
    charPtr5 = name;
    if (uintValue3 == 0) break;
    uintValue3 = uintValue3 - 1;
    charPtr5 = name + 1;
    charValue1 = *name;
    name = charPtr5;
  } while (charValue1 != '\0');
  uintValue3 = ~uintValue3;
  charPtr5 = charPtr5 + -uintValue3;
  entryOffset2 = &globalData_00a443b4 + globalData_00a4edec * 0x48;
  for (uintValue4 = uintValue3 >> 2; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *(uint32_t *)entryOffset2 = *(uint32_t *)charPtr5;
    charPtr5 = charPtr5 + 4;
    entryOffset2 = entryOffset2 + 4;
  }
  for (uintValue3 = uintValue3 & 3; uintValue3 != 0; uintValue3 = uintValue3 - 1) {
    *entryOffset2 = *charPtr5;
    charPtr5 = charPtr5 + 1;
    entryOffset2 = entryOffset2 + 1;
  }
  globalData_00a4edec = globalData_00a4edec + 1;
  return (VirModel *)(&globalData_00a443a0 + entryOffset);

}
