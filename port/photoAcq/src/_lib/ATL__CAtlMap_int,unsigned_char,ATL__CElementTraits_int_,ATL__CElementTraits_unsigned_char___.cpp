// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__UpdateRehashThresholds
// Address: 1001a8b8   Size: 84 bytes
// Mangled: ?UpdateRehashThresholds@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<int,unsigned char,class ATL__CElementTraits<int>,class
   ATL__CElementTraits<unsigned char> >UpdateRehashThresholds(void) */

void __thiscall__ATL__CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__UpdateRehashThresholds(CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
           *self)

{
  longlong lVar1;
  
  lVar1 = __ftol3();
  *(int *)&self->field_0x18 = (int)lVar1;
  lVar1 = __ftol3();
  *(uint *)((int)&self->field_0x18 + 4) = (uint)lVar1;
  if ((uint)lVar1 < 0x11) {
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__SetAt
// Address: 1006160f   Size: 91 bytes
// Mangled: ?SetAt@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QAEPAU__POSITION@@HE@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<int,unsigned char,class
   ATL__CElementTraits<int>,class ATL__CElementTraits<unsigned char> >SetAt(int,unsigned char) */

__POSITION * __thiscall
ATL__CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char__SetAt
          (CAtlMap_int_unsigned_char_ATL_CElementTraits_int_ATL_CElementTraits_unsigned_char
           *self,int param_1,uchar param_2)

{
  bool bVar1;
  __POSITION *p_Var2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  p_Var2 = (__POSITION *)
           CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__GetNode((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)self,param_1,&local_c,&local_8,&local_10);
  if (p_Var2 == (__POSITION *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar1 = CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar1) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    p_Var2 = (__POSITION *)
             CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode
                       ((CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                        self,param_1,local_c,local_8);
  }
  p_Var2[4] = (__POSITION)0x1;
  return p_Var2;
}

