/*
 * Project I.G.I. (2000) - decompiled function 004B45A0
 *
 * Name      : Quat_SetEuler
 * Module    : misc
 * Signature : void Quat_SetEuler(Quat * quat2, float floatValue, float floatValue10, float floatValue11)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void Quat_SetEuler(Quat * quat2, float floatValue, float floatValue10, float floatValue11)
{
  rt_native_method_enter(0x004B45A0u, "Quat_SetEuler", 4u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(quat2)), (uint64_t)(uint32_t)(floatValue), (uint64_t)(uint32_t)(floatValue10), (uint64_t)(uint32_t)(floatValue11));
  uint32_t * quat = (uint32_t *)igi_ptr((uintptr_t)(quat2));
  __typeof__(1.0) axisX = (__typeof__(1.0))(floatValue);
  __typeof__(1.0) axisY = (__typeof__(1.0))(floatValue10);
  __typeof__(1.0) axisZ = (__typeof__(1.0))(floatValue11);
  __typeof__(1.0) sinX = (__typeof__(1.0))fsin(axisX * 0.5);
  __typeof__(1.0) cosX = (__typeof__(1.0))fcos(axisX * 0.5);
  __typeof__(1.0) sinY = (__typeof__(1.0))fsin(axisY * 0.5);
  __typeof__(1.0) cosY = (__typeof__(1.0))fcos(axisY * 0.5);
  __typeof__(1.0f) sinZ = (__typeof__(1.0f))((__typeof__(1.0))fsin(axisZ * 0.5));
  __typeof__(1.0f) cosZ = (__typeof__(1.0f))((__typeof__(1.0))fcos(axisZ * 0.5));
  __typeof__(1.0f) sinXSingle = (__typeof__(1.0f))sinX;
  __typeof__(1.0f) sinYSingle = (__typeof__(1.0f))sinY;
  __typeof__(1.0f) f3 = (__typeof__(1.0f))(cosY * (__typeof__(1.0))sinXSingle);
  __typeof__(1.0f) f4 = (__typeof__(1.0f))((__typeof__(1.0))sinYSingle * cosX);
  __typeof__(1.0) f5 = (__typeof__(1.0))sinYSingle * (__typeof__(1.0))sinXSingle;
  quat[4] = 0;
  quat[0] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))f3 * (__typeof__(1.0))cosZ - (__typeof__(1.0))f4 * (__typeof__(1.0))sinZ));
  quat[1] = igi_float_bits((__typeof__(1.0f))((__typeof__(1.0))f3 * (__typeof__(1.0))sinZ + (__typeof__(1.0))f4 * (__typeof__(1.0))cosZ));
  quat[2] = igi_float_bits((__typeof__(1.0f))(cosY * cosX * (__typeof__(1.0))sinZ - f5 * (__typeof__(1.0))cosZ));
  quat[3] = igi_float_bits((__typeof__(1.0f))(f5 * (__typeof__(1.0))sinZ + cosY * cosX * (__typeof__(1.0))cosZ));
  return;
}
