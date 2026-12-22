"""Authoritative identity of the US retail Project I.G.I. v1.0 executable.

One value, one place.  The source generator stamps it into every generated
provenance header, the differential harness pins against it, and the guard test
``tests/test_generated_retail_sha.py`` re-checks the generated tree against it.
Nothing else in the repository may spell the digest out as a literal, so a typo
in a template cannot drift away from the value everything verifies against.
"""

# SHA-256 of the original US retail Project IGI v1.0 IGI.EXE (1,384,448 bytes).
RETAIL_US_SHA256 = "dea34892d417715873ea61d7b2ba5556655f1ad65385104348146f9679915a01"

# Size in bytes of that same executable.
RETAIL_US_BYTES = 1_384_448
