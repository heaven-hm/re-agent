/*
 * Project I.G.I. (2000) - decompiled function 00470D70
 *
 * Name      : Binocular_Config
 * Module    : camera
 * Signature : void Binocular_Config(void * dataPtr, ConfigArg * configArg)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-placeholder-resolution (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "camera.h"

void Binocular_Config(void * dataPtr, ConfigArg * configArg)
{
  uint32_t unused = (uint32_t)igi_guest_addr((const void *)(dataPtr));
  uint32_t * valueA = (uint32_t *)igi_ptr((uintptr_t)(configArg));
  float * floatPtr1;
  int32_t find;
  int32_t find2;
  int32_t find3;
  uint32_t alloc;
  long double floatValue6;
  long double floatValue7;
  long double floatValue8;

  if (*(int32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) != 0) {
    Mem_Free((void *)(uintptr_t)(*(int32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4))));
    *(uint32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) = 0;
  }
  find = TagItem_Find((Task *)(uintptr_t)(*valueA), (const char *)(uintptr_t)(string_Binocular_Default_FOV_degrees_0053ffc4));
  if (find == 0) {
    find = TagItem_AddReal32(*valueA,string_Binocular_Default_FOV_degrees_0053ffc4,0x428c0000);
  }
  find2 = TagItem_Find((Task *)(uintptr_t)(*valueA), (const char *)(uintptr_t)(string_Binocular_Max_FOV_degrees_0053ffa4));
  if (find2 == 0) {
    find2 = TagItem_AddReal32(*valueA,string_Binocular_Max_FOV_degrees_0053ffa4,0x42b40000);
  }
  find3 = TagItem_Find((Task *)(uintptr_t)(*valueA), (const char *)(uintptr_t)(string_Binocular_Min_FOV_degrees_0053ff84));
  if (find3 == 0) {
    find3 = TagItem_AddReal32(*valueA,string_Binocular_Min_FOV_degrees_0053ff84,0x40a00000);
  }
  floatValue6 = (long double)fptan((long double)*(float *)(find + 0x124) * (long double)0.5 * (long double)0.017453292);
  floatValue7 = (long double)fptan((long double)*(float *)(find2 + 0x124) * (long double)0.5 * (long double)0.017453292);
  floatValue8 = (long double)fptan((long double)*(float *)(find3 + 0x124) * (long double)0.5 * (long double)0.017453292);
  alloc = Mem_Alloc(0xc,4);
  *(uint32_t *)(uintptr_t)(int64_t)((valueA[1] + 0x6e4)) = alloc;
  floatPtr1 = *(float **)(uintptr_t)(int64_t)((valueA[1] + 0x6e4));
  *floatPtr1 = (float)floatValue6;
  floatPtr1[1] = (float)floatValue8;
  floatPtr1[2] = (float)floatValue7;
  return;

}
