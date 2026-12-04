// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_short*::_ptr64,SP_MEM<unsigned_short*::_ptr64>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_>::operator_assign
// Address: 18006487c   Size: 38 bytes
// Mangled: ??4?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAAEAV0@V?$CTypeWrapper@PEAPEAG@@@Z
// ==========================================================================
/* public: class SP__unsignedshort_ptr64_classSP_MEM_unsignedshort_ptr64 & __ptr64
   __cdecl SP__unsignedshort_ptr64_classSP_MEM_unsignedshort_ptr64__operator_assign(class
   CTypeWrapper__unsignedshort_ptr64_ptr64) __ptr64 */

SP__unsigned_short_ptr64_class_SP_MEM_unsigned_short_ptr64 * __thiscall
SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign
          (SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *self,undefined8 param_2)

{
  Reset(self);
  *(undefined8 *)self = param_2;
  return (SP__unsigned_short_ptr64_class_SP_MEM_unsigned_short_ptr64 *)self;
}

// ==========================================================================
// SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_>::Reset
// Address: 18006497c   Size: 32 bytes
// Mangled: ?Reset@?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SP<unsigned short * __ptr64,class SP_MEM__unsignedshort_ptr64
   >::Reset(void) __ptr64 */

void __thiscall
SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__Reset
          (SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *self)

{
  if (*(void **)self != (void *)0x0) {
    MemoryFree(*(void **)self);
    *(undefined8 *)self = 0;
  }
  return;
}

