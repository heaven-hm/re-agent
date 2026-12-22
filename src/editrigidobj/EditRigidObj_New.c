/*
 * Project I.G.I. (2000) - decompiled function 004F3390
 *
 * Name      : EditRigidObj_New
 * Module    : editrigidobj
 * Signature : int32_t EditRigidObj_New(uint32_t parent, char * model, uint32_t * position, uint32_t * matrix, uint32_t * rgb0, uint32_t * rgb1)
 * Evidence  : CFG gate FAIL, structural score 1.0, confidence 4/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "editrigidobj.h"

int32_t EditRigidObj_New(uint32_t parent, char * model, uint32_t * position, uint32_t * matrix, uint32_t * rgb0, uint32_t * rgb1)
{
  char charValue1;
  int32_t intValue2;
  int32_t intValue3;
  uint32_t uintValue4;
  uint32_t uintValue5;
  char * charPtr6;
  uint32_t * uintPtr7;
  char * charPtr8;

  intValue2 = Task_New(parent,globalData_0054e1ac,0);
  uintPtr7 = (uint32_t *)(intValue2 + 0xf0);
  for (intValue3 = 6; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *position;
    position = position + 1;
    uintPtr7 = uintPtr7 + 1;
  }
  uintPtr7 = (uint32_t *)(intValue2 + 0x108);
  for (intValue3 = 10; intValue3 != 0; intValue3 = intValue3 + -1) {
    *uintPtr7 = *matrix;
    matrix = matrix + 1;
    uintPtr7 = uintPtr7 + 1;
  }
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
  charPtr8 = (char *)(intValue2 + 0x130);
  for (uintValue5 = uintValue4 >> 2; uintValue5 != 0; uintValue5 = uintValue5 - 1) {
    *(uint32_t *)charPtr8 = *(uint32_t *)charPtr6;
    charPtr6 = charPtr6 + 4;
    charPtr8 = charPtr8 + 4;
  }
  for (uintValue4 = uintValue4 & 3; uintValue4 != 0; uintValue4 = uintValue4 - 1) {
    *charPtr8 = *charPtr6;
    charPtr6 = charPtr6 + 1;
    charPtr8 = charPtr8 + 1;
  }
  *(uint32_t *)(intValue2 + 0x140) = *rgb0;
  *(uint32_t *)(intValue2 + 0x144) = rgb0[1];
  *(uint32_t *)(intValue2 + 0x148) = rgb0[2];
  *(uint32_t *)(intValue2 + 0x14c) = *rgb1;
  *(uint32_t *)(intValue2 + 0x150) = rgb1[1];
  *(uint32_t *)(intValue2 + 0x154) = rgb1[2];
  EditRigidObj_ParamsChanged(intValue2,0);
  return intValue2;
}
