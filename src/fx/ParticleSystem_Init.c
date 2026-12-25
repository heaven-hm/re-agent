/*
 * Project I.G.I. (2000) - decompiled function 00530C80
 *
 * Name      : ParticleSystem_Init
 * Module    : fx
 * Signature : void ParticleSystem_Init(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : name-agrees
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "fx.h"

void ParticleSystem_Init(void)
{
  rt_native_method_enter(0x00530C80u, "ParticleSystem_Init", 0u);
  uint32_t type;

  /* Retail loads the parent from the word at 0x54875C, registers the task type
     with pool count 0 and installs two handler slots; the decompiled body built
     the second slot's type from an uninitialised host local << 16 OR
     global&0xffff and passed bare callbacks. It then initialises a Random at
     0x00A845F8. */
  type = TaskType_New(string_ParticleSystemDynCubeObj_0054f7b4,0xb8,globalData_0054875c,0, 0);
  globalData_0054f7b0 = (uint16_t)type;
  TaskType_SetHandler(type,4,(uint32_t)igi_guest_function("ParticleSystem_Draw"));
  TaskType_SetHandler2(globalData_0054f7b0,2,(uint32_t)igi_guest_function("ParticleSystem_Delete"));
  Random_Init((Random *)igi_ptr((uintptr_t)(0x00A845F8u)));
  return;

}
