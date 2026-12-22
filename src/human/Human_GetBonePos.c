/*
 * Project I.G.I. (2000) - decompiled function 0048A340
 *
 * Name      : Human_GetBonePos
 * Module    : human
 * Signature : Vec3f * Human_GetBonePos(Vec3f * vec3F, Human * human2, int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "human.h"

Vec3f * Human_GetBonePos(Vec3f * vec3F, Human * human2, int intValue)
{
  float * out = (float *)igi_ptr((uintptr_t)(vec3F));
  int32_t human = (int32_t)igi_guest_addr((const void *)(human2));
  int32_t bone = (int32_t)(intValue);
  float * floatPtr1;
  float floatValue2;
  float floatValue3;
  float floatValue4;
  float floatValue5;
  float floatValue6;
  float floatValue7;
  float floatValue8;
  float floatValue9;
  float floatValue10;
  float floatValue11;
  float floatValue12;

  floatPtr1 = (float *)(*(int32_t *)(human + 0x70) + 0x18 + bone * 0x84);
  floatValue10 = *floatPtr1;
  floatValue11 = floatPtr1[1];
  floatValue12 = floatPtr1[2];
  floatValue2 = *(float *)(human + 0x94);
  floatValue3 = *(float *)(human + 0x88);
  floatValue4 = *(float *)(human + 0x7c);
  floatValue5 = *(float *)(human + 0x98);
  floatValue6 = *(float *)(human + 0x8c);
  floatValue7 = *(float *)(human + 0x80);
  floatValue8 = *(float *)(human + 0x518);
  floatValue9 = *(float *)(human + 0x51c);
  *out = floatValue10 * *(float *)(human + 0x78) +
             floatValue11 * *(float *)(human + 0x84) + floatValue12 * *(float *)(human + 0x90) +
             *(float *)(human + 0x514);
  out[1] = floatValue10 * floatValue4 + floatValue11 * floatValue3 + floatValue12 * floatValue2 + floatValue8;
  out[2] = floatValue10 * floatValue7 + floatValue11 * floatValue6 + floatValue12 * floatValue5 + floatValue9;
  return (Vec3f *)igi_guest_ptr((uint32_t)(0));

}
