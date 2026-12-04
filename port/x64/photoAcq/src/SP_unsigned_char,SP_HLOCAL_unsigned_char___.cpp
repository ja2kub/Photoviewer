// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_char,SP_HLOCAL<unsigned_char>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::operator_assign
// Address: 18006484c   Size: 38 bytes
// Mangled: ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
// ==========================================================================
/* public: class SP__unsignedchar_classSP_HLOCAL_unsignedchar & __ptr64 __cdecl SP<unsigned
   char,class SP_HLOCAL__unsignedchar >::operator_assign(class CTypeWrapper__unsignedchar_ptr64)
   __ptr64 */

SP__unsigned_char_class_SP_HLOCAL_unsigned_char * __thiscall
SP__unsigned_char_SP_HLOCAL_unsigned_char__operator_assign
          (SP__unsigned_char_SP_HLOCAL_unsigned_char *self,undefined8 param_2)

{
  Reset(self);
  *(undefined8 *)self = param_2;
  return (SP__unsigned_char_class_SP_HLOCAL_unsigned_char *)self;
}

// ==========================================================================
// SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
// Address: 18006494c   Size: 39 bytes
// Mangled: ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SP__unsignedchar_classSP_HLOCAL_unsignedchar__Reset(void) __ptr64 */

void __thiscall
SP__unsigned_char_SP_HLOCAL_unsigned_char__Reset
          (SP__unsigned_char_SP_HLOCAL_unsigned_char *self)

{
  if (*(HLOCAL *)self != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)self);
    *(undefined8 *)self = 0;
  }
  return;
}

