/*
 * Project I.G.I. (2000) - decompiled function 004FB2A0
 *
 * Name      : PhysicsObj_DeleteHandler
 * Module    : physics
 * Signature : void PhysicsObj_DeleteHandler(void)
 * Evidence  : CFG gate PASS, structural score 1.0, confidence 5/6
 * Naming    : catalog (name-agrees)
 * Target    : IGI.EXE, US retail v1.0
 * Binary    : SHA-256 dea34892c417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01
 *
 * Recovered with Ghidra 12.2 and BinaryNinja from the retail executable. The C below is a
 * reading aid for the original machine code, not the original source.
 * See docs/EVIDENCE.md for how each function was recovered and named.
 */
#include "physics.h"

void PhysicsObj_DeleteHandler(void)
{
  rt_native_method_enter(0x004FB2A0u, "PhysicsObj_DeleteHandler", 0u);
  Error_Show(((const char *)igi_ptr((uintptr_t)((string_PhysicsObj_delete_handler_must_b_0054e50c)))));
  do {
                    // WARNING: Do nothing block with infinite loop
  } while( true );

}
