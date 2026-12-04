// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SafeInt<unsigned___int64>
#include "../types.h"

// ==========================================================================
// Base__SafeInt__unsigned_int64__operator_mul<int>
// Address: 1800616c4   Size: 34 bytes
// Mangled: ??$?DH@?$SafeInt@_K@Base@@QEBA?AV01@H@Z
// ==========================================================================
/* public: class Base__SafeInt__unsigned_int64 __cdecl Base__SafeInt<unsigned
   __int64>::operator_mul__int(int)const __ptr64 */

__uint64 * __thiscall
Base__SafeInt__unsigned_int64__operator_mul__int(SafeInt__unsigned_int64 *self,int param_1)

{
  __uint64 _Var1;
  undefined4 in_register_00000014;
  
  _Var1 = UInt64Helper__unsigned_int64(*(__uint64 *)self,4);
  *(__uint64 *)CONCAT44(in_register_00000014,param_1) = _Var1;
  return (__uint64 *)CONCAT44(in_register_00000014,param_1);
}

