// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SP<unsigned_char,SP_HLOCAL<unsigned_char>_>
#include "../types.h"

// ==========================================================================
// SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
// Address: 180033c10   Size: 39 bytes
// Mangled: ?Reset@?$SP@EV?$SP_HLOCAL@E@@@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl SP<unsigned char,class SP_HLOCAL<unsigned char> >::Reset(void) __ptr64 */

void __thiscall
SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::Reset
          (SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *this)

{
  if (*(HLOCAL *)this != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)this);
    *(undefined8 *)this = 0;
  }
  return;
}

// ==========================================================================
// SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::operator=
// Address: 18007f150   Size: 38 bytes
// Mangled: ??4?$SP@EV?$SP_HLOCAL@E@@@@QEAAAEAV0@V?$CTypeWrapper@PEAE@@@Z
// ==========================================================================
/* public: class SP<unsigned char,class SP_HLOCAL<unsigned char> > & __ptr64 __cdecl SP<unsigned
   char,class SP_HLOCAL<unsigned char> >::operator=(class CTypeWrapper<unsigned char * __ptr64>)
   __ptr64 */

SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> * __thiscall
SP<unsigned_char,SP_HLOCAL<unsigned_char>_>::operator=
          (SP<unsigned_char,SP_HLOCAL<unsigned_char>_> *this,undefined8 param_2)

{
  Reset(this);
  *(undefined8 *)this = param_2;
  return (SP<unsigned_char,class_SP_HLOCAL<unsigned_char>_> *)this;
}

