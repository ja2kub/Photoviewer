// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::UpdateRehashThresholds
// Address: 1001a8b8   Size: 84 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<int,unsigned char,class ATL::CElementTraits<int>,class
   ATL::CElementTraits<unsigned char> >::UpdateRehashThresholds(void) */

void __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
UpdateRehashThresholds
          (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
           *this)

{
  longlong lVar1;
  
  lVar1 = __ftol3();
  *(int *)&this->field_0x18 = (int)lVar1;
  lVar1 = __ftol3();
  *(uint *)((int)&this->field_0x18 + 4) = (uint)lVar1;
  if ((uint)lVar1 < 0x11) {
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::SetAt
// Address: 1006160f   Size: 91 bytes
// Mangled: ?SetAt@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QAEPAU__POSITION@@HE@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<int,unsigned char,class
   ATL::CElementTraits<int>,class ATL::CElementTraits<unsigned char> >::SetAt(int,unsigned char) */

__POSITION * __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::SetAt
          (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
           *this,int param_1,uchar param_2)

{
  bool bVar1;
  __POSITION *p_Var2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  p_Var2 = (__POSITION *)
           CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_c,&local_8,&local_10);
  if (p_Var2 == (__POSITION *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              ::InitHashTable((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                               *)this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    p_Var2 = (__POSITION *)
             CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
                       ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                        this,param_1,local_c,local_8);
  }
  p_Var2[4] = (__POSITION)0x1;
  return p_Var2;
}

