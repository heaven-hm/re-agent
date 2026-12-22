/*
 * Project I.G.I. (2000) - decompiled function 00503C00
 *
 * Name      : SimpointObjContainer_New
 * Module    : misc
 * Signature : int32_t SimpointObjContainer_New(uint32_t frames, char * model, char * name2, uint32_t damping, uint32_t unk48, uint32_t unk4C, uint32_t gravity, uint32_t * spin, uint32_t autoDelete)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

int32_t SimpointObjContainer_New(uint32_t frames, char * model, char * name2, uint32_t damping, uint32_t unk48, uint32_t unk4C, uint32_t gravity, uint32_t * spin, uint32_t autoDelete)
{
  char charValue1;
  uint32_t dynamic;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  char * charPtr7;

  dynamic = Level_GetDynamic(globalData_00a7a628,0);
  intValue3 = Task_New(dynamic);
  *(uint32_t *)(intValue3 + 0x20) = frames;
  uintValue4 = 0xffffffff;
  do {
    charPtr6 = model;
    if (uintValue4 == 0) break;
    uintValue4 = uintValue4 - 1;
    charPtr6 = model + 1;
    charValue1 = *model;
    model = charPtr6;
  } while (charValue1 != '\0');
  uintValue4 = ~uintValue4;
  charPtr6 = charPtr6 + -uintValue4;
  charPtr7 = (char *)(intValue3 + 0x24);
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
  if (name2 == (char *)0x0) {
    *(uint8_t *)(intValue3 + 0x34) = 0;
  }
  else {
    uintValue4 = 0xffffffff;
    do {
      charPtr6 = name2;
      if (uintValue4 == 0) break;
      uintValue4 = uintValue4 - 1;
      charPtr6 = name2 + 1;
      charValue1 = *name2;
      name2 = charPtr6;
    } while (charValue1 != '\0');
    uintValue4 = ~uintValue4;
    charPtr6 = charPtr6 + -uintValue4;
    charPtr7 = (char *)(intValue3 + 0x34);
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
  }
  *(uint32_t *)(intValue3 + 0x48) = unk48;
  *(uint32_t *)(intValue3 + 0x44) = damping;
  *(uint32_t *)(intValue3 + 0x50) = gravity;
  *(uint32_t *)(intValue3 + 0x4c) = unk4C;
  *(uint32_t *)(intValue3 + 0x54) = *spin;
  *(uint32_t *)(intValue3 + 0x58) = spin[1];
  *(uint32_t *)(intValue3 + 0x5c) = spin[2];
  *(uint8_t *)(intValue3 + 0x60) = autoDelete;
  return intValue3;
}
