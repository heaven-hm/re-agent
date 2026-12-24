/*
 * Project I.G.I. (2000) - decompiled function 00404390
 *
 * Name      : Config_AddDisplayMode
 * Module    : config
 * Signature : void Config_AddDisplayMode(DisplayMode * displayMode)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 4/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "config.h"

void Config_AddDisplayMode(DisplayMode * displayMode)
{
  rt_native_method_enter(0x00404390u, "Config_AddDisplayMode", 1u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((displayMode))))));
  uint32_t mode = igi_guest_addr(igi_ptr((uintptr_t)displayMode));
  int32_t count = *((int32_t *)igi_ptr((uintptr_t)((g_mem + 0x00567C90u))));

  if (mode == 0xFFFFFFE4u) return;
  if (*((int32_t *)igi_ptr((uintptr_t)((g_mem + mode + 4u)))) < 0x280) return;
  if (*((int32_t *)igi_ptr((uintptr_t)((g_mem + mode + 8u)))) < 0x1e0) return;
  if (count <= 0) return;

  for (int32_t i = 0, off = 0; i < count; i++, off += 0x404) {
    const char *modeName = ((const char *)igi_ptr((uintptr_t)((g_mem + mode + 0x1Cu))));
    const char *deviceName = ((const char *)igi_ptr((uintptr_t)((g_mem + 0x00567C98u + (uint32_t)off))));
    if (strcmp(modeName, deviceName) != 0)
      continue;

    int32_t n = *((int32_t *)igi_ptr((uintptr_t)((g_mem + 0x00568098u + (uint32_t)off))));
    uint32_t *out = ((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x00567D98u + (uint32_t)off + (uint32_t)n * 0xCu))));
    out[0] = *((uint32_t *)igi_ptr((uintptr_t)((g_mem + mode + 4u))));
    out[1] = *((uint32_t *)igi_ptr((uintptr_t)((g_mem + mode + 8u))));
    out[2] = *((uint32_t *)igi_ptr((uintptr_t)((g_mem + mode + 0x10u))));
    *((int32_t *)igi_ptr((uintptr_t)((g_mem + 0x00568098u + (uint32_t)off)))) = n + 1;
  }
}
