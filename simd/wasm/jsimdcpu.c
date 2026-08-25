/*
 * jsimdcpu.c - SIMD instruction set detection (WebAssembly)
 *
 * There is nothing to detect: a module compiled with -msimd128 requires a
 * runtime that implements SIMD128, so support is a compile-time guarantee.
 */

#include "../jsimdint.h"

GLOBAL(unsigned int)
jpeg_simd_cpu_support(void)
{
#ifdef WITH_NEON_GAP_KERNELS
  /* The translated Arm/Neon kernels cover the operations the hand-written
     wasm set does not implement; they are dispatched only where no wasm
     kernel exists. */
  return JSIMD_WASM | JSIMD_NEON;
#else
  return JSIMD_WASM;
#endif
}
