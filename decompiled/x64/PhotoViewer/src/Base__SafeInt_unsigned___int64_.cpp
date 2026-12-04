// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SafeInt<unsigned::_int64>
#include "../types.h"

// ==========================================================================
// Base::SafeInt<unsigned___int64>::operator*<int>
// Address: 1800616c4   Size: 34 bytes
// Mangled: ??$?DH@?$SafeInt@_K@Base@@QEBA?AV01@H@Z
// ==========================================================================
/* public: class Base::SafeInt<unsigned __int64> __cdecl Base::SafeInt<unsigned
   __int64>::operator*<int>(int)const __ptr64 */

__uint64 * __thiscall
Base::SafeInt<unsigned___int64>::operator*<int>(SafeInt<unsigned___int64> *this,int param_1)

{
  __uint64 _Var1;
  undefined4 in_register_00000014;
  
  _Var1 = UInt64Helper<unsigned___int64>(*(__uint64 *)this,4);
  *(__uint64 *)CONCAT44(in_register_00000014,param_1) = _Var1;
  return (__uint64 *)CONCAT44(in_register_00000014,param_1);
}

