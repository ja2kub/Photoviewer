// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::~CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
// Address: 10004a45   Size: 5 bytes
// Mangled: ??1?$CRBMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CRBMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::~CRBMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >(void) */

void __thiscall
ATL::
CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::
~CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          (CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           *this)

{
  CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)this);
  if (*(int *)(this + 0x14) != 0) {
    o_free(*(undefined4 *)(this + 0x14));
  }
  return;
}

// ==========================================================================
// ATL::CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::SetAt
// Address: 10004a50   Size: 50 bytes
// Mangled: ?SetAt@?$CRBMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEPAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CRBMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::SetAt(unsigned
   long,unsigned long) */

__POSITION * __thiscall
ATL::
CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::SetAt(CRBMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        *this,ulong param_1,ulong param_2)

{
  __POSITION *p_Var1;
  
  p_Var1 = (__POSITION *)
           CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
           ::Find((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                   *)this,param_1);
  if (p_Var1 == (__POSITION *)0x0) {
    p_Var1 = (__POSITION *)
             CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             ::RBInsert((CRBTree<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                         *)this,param_1,param_2);
  }
  else {
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  return p_Var1;
}

