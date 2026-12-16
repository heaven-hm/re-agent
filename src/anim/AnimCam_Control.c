/*
 * Project I.G.I. (2000) - decompiled function 00528D00
 *
 * Name      : AnimCam_Control
 * Module    : anim
 * Signature : void AnimCam_Control(AnimCam * c, AnimControlMsg * msg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "anim.h"

void AnimCam_Control(AnimCam * c, AnimControlMsg * msg)
{
  int32_t count = (int32_t)igi_guest_addr((const void *)(c));
  int32_t * message = (int32_t *)igi_ptr((uintptr_t)(msg));
  uint32_t stackUint_8;

  *(uint8_t *)(count + 0xd4) = 0;
  if (*(char *)(count + 0x19f) != '\0') {
    *(uint8_t *)(count + 0xd4) = 1;
  }
  stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)message[1]);
  switch(igi_float_bits(stackUint_8)) {
  case 0u:
    *(CodePointer **)(count + 0x100) = Task_Nothing;
    *(uint32_t *)(count + 0x1a8) = globalData_0054f444;
    *(uint16_t *)(count + 0x1ac) = globalData_0054f448;
    break;
  case 1065353216u:
    *(CodePointer **)(count + 0x100) = Task_Nothing;
    *(uint32_t *)(count + 0x1a8) = igi_subpiece32((const void *)&(string_Circle_0054f42c), 0);
    *(uint16_t *)(count + 0x1ac) = igi_subpiece16((const void *)&(string_Circle_0054f42c), 4);
    *(char *)(count + 0x1ae) = string_Circle_0054f42c[6];
    break;
  case 1073741824u:
    *(CodePointer **)(count + 0x100) = AnimCam_Aim;
    *(uint8_t **)(count + 0x1a8) = globalPointer_globalData_0054f440;
    break;
  case 1077936128u:
    *(CodePointer **)(count + 0x100) = AnimCam_Relative;
    *(uint32_t *)(count + 0x1a8) = igi_subpiece32((const void *)&(string_Relative_0054f434), 0);
    *(uint32_t *)(count + 0x1ac) = igi_subpiece32((const void *)&(string_Relative_0054f434), 4);
    *(char *)(count + 0x1b0) = string_Relative_0054f434[8];
    break;
  case 1082130432u:
    *(CodePointer **)(count + 0x100) = AnimCam_Disable;
    *(uint32_t *)(count + 0x1a8) = globalData_0054f424;
    *(uint16_t *)(count + 0x1ac) = globalData_0054f428;
    *(uint8_t *)(count + 0x1ae) = globalData_0054f42a;
  }
  if (*(int32_t *)(message[1] + 4) != -0x3b864000) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(message[1] + 4));
    *(uint32_t *)(count + 0x108) = stackUint_8;
  }
  if (*(int32_t *)(message[1] + 8) != -0x3b864000) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(message[1] + 8));
    *(uint32_t *)(count + 0x10c) = stackUint_8;
  }
  if (*(int32_t *)(message[1] + 0xc) != -0x3b864000) {
    *(double *)(count + 0x148) = (double)*(float *)(message[1] + 0xc);
  }
  if (*(int32_t *)(message[1] + 0x10) != -0x3b864000) {
    *(double *)(count + 0x150) = (double)*(float *)(message[1] + 0x10);
  }
  if (*(int32_t *)(message[1] + 0x14) != -0x3b864000) {
    *(double *)(count + 0x158) = (double)*(float *)(message[1] + 0x14);
  }
  if (*(int32_t *)(message[1] + 0x18) != -0x3b864000) {
    *(double *)(count + 0x160) = (double)*(float *)(message[1] + 0x18);
  }
  if (*(int32_t *)(message[1] + 0x1c) != -0x3b864000) {
    *(double *)(count + 0x168) = (double)*(float *)(message[1] + 0x1c);
  }
  if (*(int32_t *)(message[1] + 0x20) != -0x3b864000) {
    *(double *)(count + 0x170) = (double)*(float *)(message[1] + 0x20);
  }
  if (*(int32_t *)(message[1] + 0x24) != -0x3b864000) {
    *(int32_t *)(count + 0x178) = *(int32_t *)(message[1] + 0x24);
  }
  if (*(int32_t *)(message[1] + 0x28) != -0x3b864000) {
    *(int32_t *)(count + 0x17c) = *(int32_t *)(message[1] + 0x28);
  }
  if (*(int32_t *)(message[1] + 0x2c) != -0x3b864000) {
    *(int32_t *)(count + 0x180) = *(int32_t *)(message[1] + 0x2c);
  }
  if (*(int32_t *)(message[1] + 0x30) != -0x3b864000) {
    *(int32_t *)(count + 0x184) = *(int32_t *)(message[1] + 0x30);
  }
  if (*(int32_t *)(message[1] + 0x34) != -0x3b864000) {
    *(int32_t *)(count + 0x188) = *(int32_t *)(message[1] + 0x34);
  }
  if (*(int32_t *)(message[1] + 0x38) != -0x3b864000) {
    *(int32_t *)(count + 0x18c) = *(int32_t *)(message[1] + 0x38);
  }
  if (*(int32_t *)(message[1] + 0x3c) != -0x3b864000) {
    *(int32_t *)(count + 400) = *(int32_t *)(message[1] + 0x3c);
  }
  if (*(int32_t *)(message[1] + 0x40) != -0x3b864000) {
    *(int32_t *)(count + 0x194) = *(int32_t *)(message[1] + 0x40);
  }
  if (*(int32_t *)(message[1] + 0x44) != -0x3b864000) {
    *(int32_t *)(count + 0x198) = *(int32_t *)(message[1] + 0x44);
  }
  if (*(int32_t *)(message[1] + 0x48) != -0x3b864000) {
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackUint_8))){(const void *)&(stackUint_8)}), 0, (uint8_t)(int64_t)ROUND(*(float *)(message[1] + 0x48)));
    *(uint8_t *)(count + 0x19c) = (uint8_t)stackUint_8;
  }
  if (*(int32_t *)(message[1] + 0x4c) != -0x3b864000) {
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackUint_8))){(const void *)&(stackUint_8)}), 0, (uint8_t)(int64_t)ROUND(*(float *)(message[1] + 0x4c)));
    *(uint8_t *)(count + 0x19d) = (uint8_t)stackUint_8;
  }
  if (*(int32_t *)(message[1] + 0x50) != -0x3b864000) {
    igi_store_subpiece8((void *)&((__typeof__((const void *)&(stackUint_8))){(const void *)&(stackUint_8)}), 0, (uint8_t)(int64_t)ROUND(*(float *)(message[1] + 0x50)));
    *(uint8_t *)(count + 0x19e) = (uint8_t)stackUint_8;
  }
  if (*(int32_t *)(message[1] + 0x54) != -0x3b864000) {
    stackUint_8 = (uint32_t)(int64_t)ROUND(*(float *)(message[1] + 0x54));
    *(uint32_t *)(count + 0x1a0) = stackUint_8;
  }
  if (*message == 0) {
    AnimCam_Reset((AnimCam *)(uintptr_t)(count));
  }
  if (0 < *message) {
    AnimCam_Update((AnimCam *)(uintptr_t)(count));
  }
  return;

}
