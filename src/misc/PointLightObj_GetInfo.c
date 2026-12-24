/*
 * Project I.G.I. (2000) - decompiled function 005313F0
 *
 * Name      : PointLightObj_GetInfo
 * Module    : misc
 * Signature : void PointLightObj_GetInfo(PointLightObj * pointLightObj, LightInfo * lightInfo)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "misc.h"

void PointLightObj_GetInfo(PointLightObj * pointLightObj, LightInfo * lightInfo)
{
  rt_native_method_enter(0x005313F0u, "PointLightObj_GetInfo", 2u, (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pointLightObj))))), (uint64_t)(uint32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((lightInfo))))));
  int32_t length = (int32_t)igi_guest_addr(((const void *)igi_ptr((uintptr_t)((pointLightObj)))));
  uint32_t * out = (uint32_t *)igi_ptr((uintptr_t)(lightInfo));
  char * charPtr1;
  int32_t intValue2;

  for (intValue2 = 0; intValue2 < 6; intValue2 = intValue2 + 1) {
    out[intValue2] = *(uint32_t *)igi_ptr((uintptr_t)(length + 0x20 + intValue2 * 4));
  }
  out[6] = 0;
  out[7] = 0;
  out[8] = 0;
  out[9] = 0x3f800000;
  out[10] = 0;
  out[0xb] = 0;
  out[0xc] = 0;
  out[0xd] = 0x3f800000;
  out[0xe] = 0;
  out[0xf] = 0;
  out[0x10] = 0;
  out[0x11] = 0x3f800000;
  out[0x12] = 0;
  out[0x13] = *((uint32_t *)igi_ptr((uintptr_t)((length + 0x74))));
  charPtr1 = ((char *)igi_ptr((uintptr_t)(out[0x14])));
  if (charPtr1 != (char *)0x0) {
    *((uint32_t *)igi_ptr((uintptr_t)(charPtr1))) = *(((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x0054F830u)))));
    *((uint32_t *)igi_ptr((uintptr_t)((charPtr1 + 4)))) = *(((uint32_t *)igi_ptr((uintptr_t)((g_mem + 0x0054F834u)))));
    *((uint16_t *)igi_ptr((uintptr_t)((charPtr1 + 8)))) = *(((uint16_t *)igi_ptr((uintptr_t)((g_mem + 0x0054F838u)))));
    charPtr1[10] = string_Pointlight_0054f830[10];
  }
  return;

}
