/*
 * Project I.G.I. (2000) - decompiled function 00528D00
 *
 * Name      : AnimCam_Control
 * Module    : anim
 * Signature : void AnimCam_Control(int32_t parameter1,int32_t *parameter2)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Control(int32_t parameter1,int32_t *parameter2)
{
  uint32_t stackUnsignedValue_8;

  *(uint8_t *)(parameter1 + 0xd4) = 0;
  if (*(char *)(parameter1 + 0x19f) != '\0') {
    *(uint8_t *)(parameter1 + 0xd4) = 1;
  }
  stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)parameter2[1]);
  switch(stackUnsignedValue_8) {
  case 0:
    *(CodePointer **)(parameter1 + 0x100) = AIGraph_LoadParameters;
    *(uint32_t *)(parameter1 + 0x1a8) = globalData_0054f444;
    *(uint16_t *)(parameter1 + 0x1ac) = globalData_0054f448;
    break;
  case 1:
    *(CodePointer **)(parameter1 + 0x100) = AIGraph_LoadParameters;
    *(uint32_t *)(parameter1 + 0x1a8) = igi_subpiece32((const void *)&(string_Circle_0054f42c), 0);
    *(uint16_t *)(parameter1 + 0x1ac) = igi_subpiece16((const void *)&(string_Circle_0054f42c), 4);
    *(char *)(parameter1 + 0x1ae) = string_Circle_0054f42c[6];
    break;
  case 2:
    *(CodePointer **)(parameter1 + 0x100) = AnimCam_Aim;
    *(uint8_t **)(parameter1 + 0x1a8) = globalPointer_globalData_0054f440;
    break;
  case 3:
    *(CodePointer **)(parameter1 + 0x100) = AnimCam_Relative;
    *(uint32_t *)(parameter1 + 0x1a8) = igi_subpiece32((const void *)&(string_Relative_0054f434), 0);
    *(uint32_t *)(parameter1 + 0x1ac) = igi_subpiece32((const void *)&(string_Relative_0054f434), 4);
    *(char *)(parameter1 + 0x1b0) = string_Relative_0054f434[8];
    break;
  case 4:
    *(CodePointer **)(parameter1 + 0x100) = AnimCam_Disable;
    *(uint32_t *)(parameter1 + 0x1a8) = globalData_0054f424;
    *(uint16_t *)(parameter1 + 0x1ac) = globalData_0054f428;
    *(uint8_t *)(parameter1 + 0x1ae) = globalData_0054f42a;
  }
  if (*(int32_t *)(parameter2[1] + 4) != -0x3b864000) {
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter2[1] + 4));
    *(uint32_t *)(parameter1 + 0x108) = stackUnsignedValue_8;
  }
  if (*(int32_t *)(parameter2[1] + 8) != -0x3b864000) {
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter2[1] + 8));
    *(uint32_t *)(parameter1 + 0x10c) = stackUnsignedValue_8;
  }
  if (*(int32_t *)(parameter2[1] + 0xc) != -0x3b864000) {
    *(double *)(parameter1 + 0x148) = (double)*(float *)(parameter2[1] + 0xc);
  }
  if (*(int32_t *)(parameter2[1] + 0x10) != -0x3b864000) {
    *(double *)(parameter1 + 0x150) = (double)*(float *)(parameter2[1] + 0x10);
  }
  if (*(int32_t *)(parameter2[1] + 0x14) != -0x3b864000) {
    *(double *)(parameter1 + 0x158) = (double)*(float *)(parameter2[1] + 0x14);
  }
  if (*(int32_t *)(parameter2[1] + 0x18) != -0x3b864000) {
    *(double *)(parameter1 + 0x160) = (double)*(float *)(parameter2[1] + 0x18);
  }
  if (*(int32_t *)(parameter2[1] + 0x1c) != -0x3b864000) {
    *(double *)(parameter1 + 0x168) = (double)*(float *)(parameter2[1] + 0x1c);
  }
  if (*(int32_t *)(parameter2[1] + 0x20) != -0x3b864000) {
    *(double *)(parameter1 + 0x170) = (double)*(float *)(parameter2[1] + 0x20);
  }
  if (*(int32_t *)(parameter2[1] + 0x24) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x178) = *(int32_t *)(parameter2[1] + 0x24);
  }
  if (*(int32_t *)(parameter2[1] + 0x28) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x17c) = *(int32_t *)(parameter2[1] + 0x28);
  }
  if (*(int32_t *)(parameter2[1] + 0x2c) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x180) = *(int32_t *)(parameter2[1] + 0x2c);
  }
  if (*(int32_t *)(parameter2[1] + 0x30) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x184) = *(int32_t *)(parameter2[1] + 0x30);
  }
  if (*(int32_t *)(parameter2[1] + 0x34) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x188) = *(int32_t *)(parameter2[1] + 0x34);
  }
  if (*(int32_t *)(parameter2[1] + 0x38) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x18c) = *(int32_t *)(parameter2[1] + 0x38);
  }
  if (*(int32_t *)(parameter2[1] + 0x3c) != -0x3b864000) {
    *(int32_t *)(parameter1 + 400) = *(int32_t *)(parameter2[1] + 0x3c);
  }
  if (*(int32_t *)(parameter2[1] + 0x40) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x194) = *(int32_t *)(parameter2[1] + 0x40);
  }
  if (*(int32_t *)(parameter2[1] + 0x44) != -0x3b864000) {
    *(int32_t *)(parameter1 + 0x198) = *(int32_t *)(parameter2[1] + 0x44);
  }
  if (*(int32_t *)(parameter2[1] + 0x48) != -0x3b864000) {
    igi_subpiece8((const void *)&(stackUnsignedValue_8), 0) = (uint8_t)(int64_t)ROUND(*(float *)(parameter2[1] + 0x48));
    *(uint8_t *)(parameter1 + 0x19c) = (uint8_t)stackUnsignedValue_8;
  }
  if (*(int32_t *)(parameter2[1] + 0x4c) != -0x3b864000) {
    igi_subpiece8((const void *)&(stackUnsignedValue_8), 0) = (uint8_t)(int64_t)ROUND(*(float *)(parameter2[1] + 0x4c));
    *(uint8_t *)(parameter1 + 0x19d) = (uint8_t)stackUnsignedValue_8;
  }
  if (*(int32_t *)(parameter2[1] + 0x50) != -0x3b864000) {
    igi_subpiece8((const void *)&(stackUnsignedValue_8), 0) = (uint8_t)(int64_t)ROUND(*(float *)(parameter2[1] + 0x50));
    *(uint8_t *)(parameter1 + 0x19e) = (uint8_t)stackUnsignedValue_8;
  }
  if (*(int32_t *)(parameter2[1] + 0x54) != -0x3b864000) {
    stackUnsignedValue_8 = (uint32_t)(int64_t)ROUND(*(float *)(parameter2[1] + 0x54));
    *(uint32_t *)(parameter1 + 0x1a0) = stackUnsignedValue_8;
  }
  if (*parameter2 == 0) {
    AnimCam_Reset(parameter1);
  }
  if (0 < *parameter2) {
    AnimCam_Update(parameter1);
  }
  return;
}
