# Project IGI — Agent Engineering and Verification Protocol

**Document:** `AGENTS.md`  
**Project:** `heaven-hm/project-igi-reversed`  
**Verification target:** Original US retail Project IGI v1.0  
**Status:** Mandatory engineering policy

**Companion:** [`CODING_STANDARDS.md`](./CODING_STANDARDS.md) — how the code is written and
reviewed here (naming, evidence headers, comments, PR shape, the deterministic checks behind
each rule). This file decides what counts as proof; that one decides what the code looks like
on the way there.

---

## 1. Mission

The objective is to progressively replace original x86 game-code execution with verified native C11 implementations while preserving the original game's observable behaviour.

Every agent must follow the same engineering, implementation, testing, review, and integration standards.

The project must not claim native correctness based only on:

- Successful compilation.
- Function registration.
- Source-code similarity.
- Passing synthetic tests.
- Successful hybrid-mode execution.
- Successful execution with guest-code fallback.
- A large number of passing tests that do not cover the claimed functions.

**Correctness must be demonstrated through reproducible evidence against the original US retail executable.**

## 2. Source of Truth

The authoritative executable is the original US retail Project IGI v1.0 executable.

All recovered addresses, instructions, calling conventions, structures, offsets, expected values, and behaviour must be validated against this executable.

Rules:

1. Never assume EU, Chinese, patched, or other releases have identical addresses or behaviour.
2. Never invent function addresses, signatures, structures, offsets, expected results, or ABI details.
3. Use the actual executable and its disassembly as the primary evidence.
4. Use Ghidra, debugger traces, disassembly, runtime observations, and existing project metadata to support recovery.
5. Record executable identity and SHA-256 in verification evidence.
6. When evidence is incomplete, mark the result BLOCKED or NOT_IMPLEMENTED.

External repositories are references, not authorities for US retail behaviour.

## 3. External Code and Reference Policy

Agents may inspect other reverse-engineering projects, including IGI-RE and igi-recomp.

However:

- Do not blindly copy implementations.
- Do not import EU-specific addresses or assumptions into US retail code.
- Do not claim adapted code is independently reverse-engineered.
- Do not remove copyright notices or attribution.
- Check the applicable licence before copying or adapting code.
- Record the source repository, file path, commit SHA, licence, and modifications.
- Preserve required notices and licence obligations.

Every imported or adapted component must be classified as one of:

- `DIRECT_REUSE`
- `ADAPTED`
- `INDEPENDENT_IMPLEMENTATION`
- `REFERENCE_ONLY`

When uncertain about compatibility or licensing, stop the import and report the issue.

## 4. Mandatory Function Implementation Workflow

Every new or modified native C11 function must follow this workflow:

1. Identify the function in the verified US retail executable.
2. Confirm its original address and executable identity.
3. Inspect the original x86 instructions.
4. Recover its calling convention and parameter behaviour.
5. Identify register usage and stack behaviour.
6. Inspect relevant callers and callees.
7. Recover memory accesses, global variables, structures, and side effects.
8. Investigate floating-point and x87 behaviour where applicable.
9. Implement the function in C11.
10. Compile using the project's supported build configuration.
11. Execute the original x86 implementation in the Unicorn oracle.
12. Execute the actual C11 implementation under equivalent initial conditions.
13. Compare observable results.
14. Investigate every mismatch.
15. Correct the C11 source.
16. Repeat differential testing.
17. Run relevant regression tests.
18. Request independent source and evidence review.
19. Record the result and commit the implementation and tests.

Do not skip stages silently.

## 5. Mandatory Differential Verification

The primary verification method is execution of the original US x86 function against its actual C11 replacement.

Both executions must start from equivalent, deterministic initial conditions.

Compare every applicable observable property.

### 5.1 Return and ABI

- Return values.
- EAX and applicable return registers.
- EDX:EAX results where applicable.
- Callee-saved registers.
- Caller-saved register behaviour where relevant.
- Stack pointer.
- Stack cleanup.
- Calling convention.
- Parameter interpretation.
- Structure return behaviour.

### 5.2 CPU and memory state

- Relevant general-purpose registers.
- EFLAGS and relevant condition flags.
- Guest memory writes.
- Memory boundaries and access widths.
- Global state changes.
- Pointer and aliasing behaviour.
- Observable side effects.

### 5.3 Floating-point and x87

Where applicable, compare:

- x87 register stack.
- ST(0) return value.
- Control word.
- Status word.
- TOP.
- Precision control.
- Rounding mode.
- Exception flags.
- Intermediate precision.
- Observable floating-point results.

Do not assume normal modern compiler floating-point behaviour matches the original x86 execution.

### 5.4 Calls and side effects

Where applicable, compare:

- Callee invocation order.
- Callee arguments.
- Observable file and resource operations.
- State transitions.
- Memory writes caused by dependencies.
- Callback behaviour.

Mocks and fakes may be used for unrelated dependencies, but must not replace either implementation under test.

Every mock must have a documented purpose and scope.

## 6. Differential Test Integrity

The following practices are prohibited:

- Comparing two mocked implementations instead of original x86 and actual C11.
- Using a stub as the implementation under test.
- Using guest fallback to obtain a passing native test.
- Changing expected values to hide a mismatch.
- Weakening assertions without technical justification.
- Ignoring mismatches without recording them.
- Treating skipped tests as passing tests.
- Reporting a synthetic test as full differential verification.
- Claiming verification from compilation or registration alone.

Pointer normalization is permitted only when documented and when it does not hide observable differences.

Every mismatch must have enough information to reproduce and investigate it.

## 7. Verified Function Scope

The verified C11 manifests define the scope of verified-native coverage.

Use the project's authoritative manifests, including:

- `tools/us_verified_catalog.txt`
- `tools/us_verified_native_batch.txt`
- `tools/x87_verified_functions.txt`

Check the current repository before modifying or replacing these files.

Important distinctions:

- Recovered source functions are not necessarily active native hooks.
- Active native hooks are not necessarily verified functions.
- Registered functions are not necessarily correct functions.
- Compiled functions are not necessarily verified functions.
- Catalogue size is not the denominator for verified-native coverage.

Do not use the total recovered source-file count as the verified-function count.

Do not silently add unverified backlog functions to verified coverage statistics.

## 8. Required Function Evidence

Every verified function must have a traceable evidence record.

The record must include:

| Field        | Required information                    |
| ------------ | --------------------------------------- |
| Function     | Recovered function name                 |
| Address      | Original US retail address              |
| Executable   | SHA-256 and identity                    |
| Source       | C11 implementation path                 |
| Provenance   | Reuse/adaptation/independent            |
| ABI          | Calling convention and relevant details |
| Disassembly  | Original instruction evidence           |
| Test         | Differential test path                  |
| Fixture      | Initial state and input                 |
| Return       | Comparison result                       |
| Registers    | Comparison result                       |
| Flags        | Comparison result where applicable      |
| Memory       | Comparison result                       |
| x87          | Comparison result where applicable      |
| Side effects | Comparison result where applicable      |
| Command      | Exact test command                      |
| Result       | Pass/fail/skip/block                    |
| Review       | Independent reviewer                    |
| Commit       | Implementation and test commit          |

Evidence must describe what was actually tested, not what the agent intended to test.

## 9. Verification Status

Use only these statuses:

### VERIFIED

Actual original US x86 and actual C11 execution were compared successfully for the documented scope, with required independent review.

### FAILED

A reproducible mismatch, crash, incorrect result, or regression exists.

### BLOCKED

Verification cannot proceed because a required dependency, fixture, executable, ABI detail, or environment component is unavailable.

### NOT_IMPLEMENTED

The native implementation or required verification has not been completed.

### REFERENCE_ONLY

Information or code is available from a reference source but has not been independently validated against US retail.

### SKIPPED

The test was intentionally skipped. Record the reason.

**SKIPPED, BLOCKED, and NOT_IMPLEMENTED must never count as VERIFIED or passed.**

## 10. Existing Work and Multiple Agents

Multiple agents may work concurrently on independent branches and worktrees.

Every agent must:

1. Preserve its assigned branch and worktree.
2. Avoid modifying another agent's files.
3. Avoid resetting, deleting, or overwriting another agent's work.
4. Report overlapping files before changing them.
5. Coordinate changes to shared runtime infrastructure.
6. Preserve existing uncommitted changes.
7. Commit work to its assigned branch.
8. Report its commit SHA and verification evidence.

Do not stop all agents simply because this policy is introduced.

Apply the policy immediately to new work and to existing implementations when they are next modified or reviewed.

### Shared infrastructure requires explicit ownership

The following areas require coordination:

- Unicorn oracle and differential harness.
- x87/FPU runtime.
- Native dispatch and registration.
- Guest memory and ABI layers.
- CRT and host platform services.
- Build generators and verified manifests.
- Common test fixtures.

Only the assigned owner or integration coordinator may make uncoordinated changes to these shared components.

## 11. Independent Review

An implementation agent cannot independently approve its own function as VERIFIED.

The reviewer must inspect:

- Original disassembly.
- C11 implementation.
- ABI assumptions.
- Memory behaviour.
- Differential test implementation.
- Test results and reproducibility.
- Provenance and licence where applicable.

The reviewer must reject claims that lack evidence.

Review must not consist only of checking whether tests pass.

## 12. Integration and Branch Management

Do not merge branches merely because they compile.

Before integration:

1. Identify the target branch and exact commits.
2. Inspect the complete diff.
3. Confirm file ownership and dependencies.
4. Resolve conflicts without discarding either branch's valid work.
5. Run relevant build checks.
6. Run affected differential tests.
7. Run manifest coverage checks.
8. Run regression tests.
9. Check native dispatch and registration parity where applicable.
10. Confirm strict-native behaviour has not gained hidden guest fallback.
11. Record results before merging.

Do not rewrite another agent's branch history without explicit coordination.

The integration coordinator owns final integration decisions.

## 13. Strict-Native Execution

Hybrid mode and strict-native mode must be evaluated separately.

Hybrid mode being playable does not prove strict-native execution works.

Strict-native mode must not silently:

- Execute original guest game code.
- Substitute fake implementations.
- Use fallback dispatch to conceal missing natives.
- Report successful native execution when guest execution occurred.

Report the actual execution path for every claimed native milestone.

A strict-native boot milestone must be demonstrated through reproducible runtime evidence.

## 14. Regression and Coverage Requirements

Every corrected mismatch must produce a regression test where practical.

Tests must:

- Use deterministic inputs.
- Preserve useful failure details.
- Identify the original function and executable.
- Detect future behaviour changes.
- Avoid dependence on unrelated mutable state.

The CI system should verify:

- Every verified-manifest function has a dedicated test or explicitly reviewed blocker.
- Manifest entries are unique.
- Required source files exist.
- Required tests exist.
- Skips and blockers are reported separately.
- Test failures cause the appropriate CI failure.
- Coverage reports identify the exact manifest revision.

Never inflate coverage percentages by counting skips as passes.

## 15. Required Agent Reports

At the end of each task, report:

1. Assigned issue.
2. Branch and worktree.
3. Starting and final commit SHA.
4. Files created or modified.
5. Functions implemented or modified.
6. Reference code reused or adapted.
7. Original US retail evidence inspected.
8. Differential tests created or executed.
9. Exact test commands.
10. Passed, failed, skipped, and blocked counts.
11. Unresolved mismatches.
12. Independent review status.
13. Remaining work.

Do not report only a summary such as "all tests passed."

Provide enough detail to reproduce the result.

## 16. Completion Criteria

A function is not complete merely because its source code exists.

A verified function requires:

- Correct US retail identity.
- Recovered original behaviour.
- C11 implementation.
- Successful compilation.
- Actual original-versus-C11 differential execution.
- Required ABI, memory, register, flag, and x87 checks.
- Regression coverage.
- Independent review.
- Recorded evidence.

A subsystem is not complete merely because its individual leaves compile.

Subsystem completion requires integration testing of the relevant interactions and execution paths.

Full native execution is not complete until the required strict-native milestones are demonstrated without hidden guest game-code fallback.

## 17. Final Rule

When evidence is missing, say so.

When a test fails, report it.

When a function is blocked, document the blocker.

When external code is reused, disclose its provenance.

Never invent results, addresses, expected values, source evidence, or verification status.

**The objective is not to maximize the number of green tests. The objective is to reproduce the original US retail game's behaviour with independently reviewable, reproducible evidence.**

All agents working in this repository must follow this protocol.
