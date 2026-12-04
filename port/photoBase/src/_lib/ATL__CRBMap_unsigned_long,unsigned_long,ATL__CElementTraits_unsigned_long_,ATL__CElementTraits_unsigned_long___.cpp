// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
#include "../../compat.h"

// ==========================================================================
// (void (*)(void))0
// Address: 10004a45   Size: 5 bytes
// Mangled: ??1?$CRBMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CRBMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >::dtor_CRBMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >(void) */

void __thiscall
ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long(CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self)

{
  CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)self);
  if (*(int *)(self + 0x14) != 0) {
    o_free(*(undefined4 *)(self + 0x14));
  }
  return;
}

// ==========================================================================
// ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long::SetAt
// Address: 10004a50   Size: 50 bytes
// Mangled: ?SetAt@?$CRBMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEPAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CRBMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >::SetAt(unsigned
   long,unsigned long) */

__POSITION * __thiscall
ATL__CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt(CRBMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
        *self,ulong param_1,ulong param_2)

{
  __POSITION *p_Var1;
  
  p_Var1 = (__POSITION *)
           CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                   *)self,param_1);
  if (p_Var1 == (__POSITION *)0x0) {
    p_Var1 = (__POSITION *)
             CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RBInsert((CRBTree_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                         *)self,param_1,param_2);
  }
  else {
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  return p_Var1;
}

