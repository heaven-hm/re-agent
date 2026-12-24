/*
 * Project I.G.I. (2000) - decompiled function 00404710
 *
 * Name      : Config_GraphicOptionsGetDevice
 * Module    : config
 * Signature : ScriptValue * Config_GraphicOptionsGetDevice(ScriptValue * scriptValue)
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

ScriptValue * Config_GraphicOptionsGetDevice(ScriptValue * scriptValue)
{
  rt_native_method_enter(0x00404710u, "Config_GraphicOptionsGetDevice", 1u, (uint64_t)(uint32_t)igi_guest_addr((const void *)(scriptValue)));
  int32_t * out = (int32_t *)igi_ptr((uintptr_t)(scriptValue));
  int32_t count = globalData_00567c90;
  int32_t value = 0;
  int32_t index;
  int32_t equal;
  int32_t configured_byte;
  int32_t listed_byte;
  uint32_t configured;
  uint32_t listed;
  union ScriptNumber { __typeof__(1.0) number; uint64_t bits; } converted;

  if (count > 0) {
    listed = 0x00567C98u;
    for (index = 0; index < count; index = index + 1) {
      configured = (uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((Config_GetGraphicOptions()))))) + 0x13u;
      equal = 1;
      for (;;) {
        configured_byte = (int32_t)*(signed char *)igi_ptr((uintptr_t)(configured));
        listed_byte = (int32_t)*(signed char *)igi_ptr((uintptr_t)(listed));
        if (configured_byte != listed_byte) {
          equal = 0;
          break;
        }
        if (configured_byte == 0) break;
        configured = configured + 1u;
        listed = listed + 1u;
      }
      if (equal != 0) {
        value = index;
        break;
      }
      listed = listed + 0x404u;
    }
  }
  converted.number = (__typeof__(1.0))value;
  out[0] = value;
  out[1] = 0;
  out[2] = (int32_t)converted.bits;
  out[3] = (int32_t)(converted.bits >> 32);
  out[4] = 0x00567C74;
  out[5] = 0;
  return scriptValue;
}
