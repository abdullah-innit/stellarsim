# StellarSim

A 1D finite-volume toy for testing global-local grid coupling; both grids solve the same equation.

## Scope
- C++17 finite-volume Euler solver with a coarse grid and a refined local patch.
- Experiments on interpolation, subcycling, conservation, and runtime.

## Limitations
- Not MHD, not a stellar or supernova simulation, not production DNS, and no GPU/MPI claims.
