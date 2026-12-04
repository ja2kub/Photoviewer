// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP_unsigned_char_SP_HLOCAL_unsigned_char
#include "../compat.h"

// ==========================================================================
// SP_unsigned_char_SP_HLOCAL_unsigned_char__operator=
// Address: 100663f3   Size: 43 bytes
// Mangled: ??4?$SP@EV?$SP_HLOCAL@E@@@@QAEAAV0@V?$CTypeWrapper@PAE@@@Z
// ==========================================================================
/* public: class SP<unsigned char,class SP_HLOCAL<unsigned char> > & __thiscall SP<unsigned
   char,class SP_HLOCAL<unsigned char> >operator=(class CTypeWrapper<unsigned char *>) */

SP_unsigned_char_class_SP_HLOCAL_unsigned_char * __thiscall__SP_unsigned_char_SP_HLOCAL_unsigned_char__operator_assign(SP_unsigned_char_SP_HLOCAL_unsigned_char *self,uint param_2)

{
  if (*(int *)self != 0) {
    LocalFree(*(HLOCAL *)self);
  }
  *(uint *)self = -(uint)(param_2 != 0) & param_2;
  return (SP_unsigned_char_class_SP_HLOCAL_unsigned_char *)self;
}

// ==========================================================================
// Reset
// Address: 10066424   Size: 23 bytes
// Mangled: ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SP<unsigned char,class SP_HLOCAL<unsigned char> >Reset(void) */

void __thiscall
SP_unsigned_char_SP_HLOCAL_unsigned_char__Reset
          (SP_unsigned_char_SP_HLOCAL_unsigned_char *self)

{
  if (*(int *)self != 0) {
    LocalFree(*(HLOCAL *)self);
    *(undefined4 *)self = 0;
  }
  return;
}

