// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SafeInt<unsigned::_int64>
#include "../compat.h"

// ==========================================================================
// GhidraTemplateOp
// Address: 1004f87c   Size: 37 bytes
// Mangled: ??$?DI@?$SafeInt@_K@Base@@QBE?AV01@I@Z
// ==========================================================================
/* public: class Base::SafeInt<unsigned __int64> __thiscall Base::SafeInt<unsigned
   __int64>::operator*<unsigned int>(unsigned int)const  */

uint __thiscall
GhidraTemplateOp
          (SafeInt_unsigned_int64 *self,uint param_1)

{
  __uint64 _Var1;
  uint in_stack_fffffff8;
  
  _Var1 = GhidraUInt64Helper(*(__uint64 *)self,in_stack_fffffff8);
  *(__uint64 *)param_1 = _Var1;
  return param_1;
}

// ==========================================================================
// GhidraTemplateOp
// Address: 1004f8a7   Size: 37 bytes
// Mangled: ??$?DH@?$SafeInt@_K@Base@@QBE?AV01@H@Z
// ==========================================================================
/* public: class Base::SafeInt<unsigned __int64> __thiscall Base::SafeInt<unsigned
   __int64>::operator*<int>(int)const  */

int __thiscall
GhidraTemplateOp(SafeInt_unsigned_int64 *self,int param_1)

{
  __uint64 _Var1;
  uint in_stack_fffffff8;
  
  _Var1 = GhidraUInt64Helper(*(__uint64 *)self,in_stack_fffffff8);
  *(__uint64 *)param_1 = _Var1;
  return param_1;
}


