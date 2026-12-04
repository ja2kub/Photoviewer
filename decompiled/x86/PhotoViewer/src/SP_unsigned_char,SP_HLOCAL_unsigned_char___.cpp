// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_char,SP_HLOCAL<unsigned_char>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::operator=
// Address: 100723a9   Size: 43 bytes
// Mangled: ??4?$SP@EV?$SP_HLOCAL@E@@@@QAEAAV0@V?$CTypeWrapper@PAE@@@Z
// ==========================================================================
/* public: class SP<unsigned char,class SP_HLOCAL<unsigned char> > & __thiscall SP<unsigned
   char,class SP_HLOCAL<unsigned char> >::operator=(class CTypeWrapper<unsigned char *>) */

SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> * __thiscall
SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::operator=
          (SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *this,uint param_2)

{
  if (*(int *)this != 0) {
    LocalFree(*(HLOCAL *)this);
  }
  *(uint *)this = -(uint)(param_2 != 0) & param_2;
  return (SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> *)this;
}

// ==========================================================================
// SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
// Address: 100723da   Size: 23 bytes
// Mangled: ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QAEXXZ
// ==========================================================================
/* public: void __thiscall SP<unsigned char,class SP_HLOCAL<unsigned char> >::Reset(void) */

void __thiscall
SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
          (SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *this)

{
  if (*(int *)this != 0) {
    LocalFree(*(HLOCAL *)this);
    *(undefined4 *)this = 0;
  }
  return;
}

