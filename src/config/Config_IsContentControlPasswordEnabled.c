/*
 * Project I.G.I. (2000) - decompiled function 00403D90
 *
 * Name      : Config_IsContentControlPasswordEnabled
 * Module    : config
 * Signature : ScriptValue * Config_IsContentControlPasswordEnabled(ScriptValue * scriptValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : registrar-verified (registrar)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

ScriptValue * Config_IsContentControlPasswordEnabled(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x00403D90u, "Config_IsContentControlPasswordEnabled", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t value;
  union ScriptNumber { __typeof__(1.0) number; uint64_t bits; } converted;

  uint32_t length = 0;
  char * text = (char *)igi_ptr((uintptr_t)(0x00BC79C8u));

  while (*text != '\0') {
    length = length + 1u;
    text = text + 1;
  }
  value = (int32_t)length;

  converted.number = (__typeof__(1.0))value;
  out[0] = value;
  out[1] = 0;
  out[2] = (int32_t)converted.bits;
  out[3] = (int32_t)(converted.bits >> 32);
  out[4] = 0x00567C74;
  out[5] = 0;
  return scriptValue;
}
