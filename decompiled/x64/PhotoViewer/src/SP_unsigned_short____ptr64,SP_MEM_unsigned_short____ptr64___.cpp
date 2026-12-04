// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_short*::_ptr64,SP_MEM<unsigned_short*::_ptr64>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_>::operator=
// Address: 18007f180   Size: 38 bytes
// Mangled: ??4?$SP@PEAGV?$SP_MEM@PEAG@@@@QEAAAEAV0@V?$CTypeWrapper@PEAPEAG@@@Z
// ==========================================================================
/* public: class SP<unsigned short * __ptr64,class SP_MEM<unsigned short * __ptr64> > & __ptr64
   __cdecl SP<unsigned short * __ptr64,class SP_MEM<unsigned short * __ptr64> >::operator=(class
   CTypeWrapper<unsigned short * __ptr64 * __ptr64>) __ptr64 */

SP<unsigned_short*___ptr64,class_SP_MEM<unsigned_short*___ptr64>_> * __thiscall
SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_>::operator=
          (SP<unsigned_short*___ptr64,SP_MEM<unsigned_short*___ptr64>_> *this,undefined8 param_2)

{
  SP<unsigned_char,SP_MEM<unsigned_char>_>::Reset((SP<unsigned_char,SP_MEM<unsigned_char>_> *)this);
  *(undefined8 *)this = param_2;
  return (SP<unsigned_short*___ptr64,class_SP_MEM<unsigned_short*___ptr64>_> *)this;
}

