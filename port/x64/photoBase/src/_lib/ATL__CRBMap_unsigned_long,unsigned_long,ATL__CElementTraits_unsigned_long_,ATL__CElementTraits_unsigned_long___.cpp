// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CRBMap<unsigned_long,unsigned_long,CElementTraits<unsigned_long>,CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// CRBMap<unsigned_long,unsigned_long,CElementTraits<unsigned_long>,CElementTraits<unsigned_long>_>::~CRBMap<unsigned_long,unsigned_long,CElementTraits<unsigned_long>,CElementTraits<unsigned_long>_>
// Address: 1800030bc   Size: 5 bytes
// Mangled: ??1?$CRBMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CRBMap<unsigned long,unsigned long,class CElementTraits<unsigned
   long>,class CElementTraits__unsignedlong >::~CRBMap<unsigned long,unsigned long,class
   CElementTraits__unsignedlong,class CElementTraits__unsignedlong >(void) __ptr64 */

void __thiscall
CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          (CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self)

{
  CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__dtor_CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            ((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
              *)self);
  return;
}

// ==========================================================================
// CRBMap<unsigned_long,unsigned_long,CElementTraits<unsigned_long>,CElementTraits<unsigned_long>_>::SetAt
// Address: 18000696c   Size: 58 bytes
// Mangled: ?SetAt@?$CRBMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAPEAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl CRBMap<unsigned long,unsigned long,class
   CElementTraits__unsignedlong,class CElementTraits__unsignedlong >::SetAt(unsigned
   long,unsigned long) __ptr64 */

__POSITION * __thiscall
CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt(CRBMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
        *self,ulong param_1,ulong param_2)

{
  __POSITION *p_Var1;
  
  p_Var1 = (__POSITION *)
           CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Find((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                   *)self,param_1);
  if (p_Var1 == (__POSITION *)0x0) {
    p_Var1 = (__POSITION *)
             CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RBInsert((CRBTree__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                         *)self,param_1,param_2);
  }
  else {
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  return p_Var1;
}

