/*
 * Project I.G.I. (2000) - decompiled function 00467590
 *
 * Name      : ComputerObjective_Get
 * Module    : menu
 * Signature : Objective * ComputerObjective_Get(int intValue)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : reference-verified-callgraph (callgraph)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "menu.h"

/* Computer objective table: a base-pointer slot whose object starts with a
 * 0x70-byte header, followed by 0xCC-byte objective entries. Retail returns
 * NULL when the base pointer is NULL. */
#define US_COMPUTER_OBJECTIVE_BASE_ADDR 0x005BDC78u
#define US_COMPUTER_OBJECTIVE_HEADER 0x70u
#define US_COMPUTER_OBJECTIVE_SIZE 0xCCu

Objective * ComputerObjective_Get(int intValue)
{
  rt_native_method_enter(0x00467590u, "ComputerObjective_Get", 1u, (uint64_t)(uint32_t)(intValue));
  uint32_t base = globalData_005bdc78;
  if (base == 0) {
    return NULL;
  }
  return (Objective *)igi_ptr(base + US_COMPUTER_OBJECTIVE_HEADER +
                              (uint32_t)intValue * US_COMPUTER_OBJECTIVE_SIZE);
}
