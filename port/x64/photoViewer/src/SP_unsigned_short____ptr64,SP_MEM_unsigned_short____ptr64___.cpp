// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_short*::_ptr64,SP_MEM<unsigned_short*::_ptr64>_>
#include "../types.h"

// ==========================================================================
// SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64::operator_assign
// Address: 18007f180   Size: 38 bytes
// Mangled: ??4?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAAEAV0@V?$CTypeWrapper@PEAPEAG@@@Z
// ==========================================================================
/* public: class SP__unsigned_short_ptr64_class_SP_MEM_unsigned_short_ptr64 & __ptr64
   __cdecl SP__unsigned_short_ptr64_class_SP_MEM_unsigned_short_ptr64__operator_assign(class
   CTypeWrapper__unsigned_short_ptr64_ptr64) __ptr64 */

SP__unsigned_short_ptr64_class_SP_MEM_unsigned_short_ptr64 * __thiscall
SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign
          (SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *self,undefined8 param_2)

{
  SP__unsigned_char_SP_MEM_unsigned_char__Reset((SP__unsigned_char_SP_MEM_unsigned_char *)self);
  *(undefined8 *)self = param_2;
  return (SP__unsigned_short_ptr64_class_SP_MEM_unsigned_short_ptr64 *)self;
}

