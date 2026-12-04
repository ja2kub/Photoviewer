// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SafeInt<unsigned::_int64>
#include "../types.h"

// ==========================================================================
// Base::SafeInt<unsigned___int64>::operator*<unsigned_int>
// Address: 1004f87c   Size: 37 bytes
// Mangled: ??$?DI@?$SafeInt@_K@Base@@QBE?AV01@I@Z
// ==========================================================================
/* public: class Base::SafeInt<unsigned __int64> __thiscall Base::SafeInt<unsigned
   __int64>::operator*<unsigned int>(unsigned int)const  */

uint __thiscall
Base::SafeInt<unsigned___int64>::operator*<unsigned_int>
          (SafeInt<unsigned___int64> *this,uint param_1)

{
  __uint64 _Var1;
  uint in_stack_fffffff8;
  
  _Var1 = UInt64Helper<unsigned___int64>(*(__uint64 *)this,in_stack_fffffff8);
  *(__uint64 *)param_1 = _Var1;
  return param_1;
}

// ==========================================================================
// Base::SafeInt<unsigned___int64>::operator*<int>
// Address: 1004f8a7   Size: 37 bytes
// Mangled: ??$?DH@?$SafeInt@_K@Base@@QBE?AV01@H@Z
// ==========================================================================
/* public: class Base::SafeInt<unsigned __int64> __thiscall Base::SafeInt<unsigned
   __int64>::operator*<int>(int)const  */

int __thiscall
Base::SafeInt<unsigned___int64>::operator*<int>(SafeInt<unsigned___int64> *this,int param_1)

{
  __uint64 _Var1;
  uint in_stack_fffffff8;
  
  _Var1 = UInt64Helper<unsigned___int64>(*(__uint64 *)this,in_stack_fffffff8);
  *(__uint64 *)param_1 = _Var1;
  return param_1;
}

