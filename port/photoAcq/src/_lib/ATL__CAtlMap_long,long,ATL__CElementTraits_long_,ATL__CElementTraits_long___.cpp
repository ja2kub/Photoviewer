// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__Lookup
// Address: 1001df31   Size: 32 bytes
// Mangled: ?Lookup@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QAEPAVCPair@12@J@Z
// ==========================================================================
/* public: class ATL__CAtlMap<long,long,class ATL__CElementTraits<long>,class
   ATL__CElementTraits<long> >CPair * __thiscall ATL__CAtlMap<long,long,class
   ATL__CElementTraits<long>,class ATL__CElementTraits<long> >Lookup(long) */

CPair * __thiscall
ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__Lookup
          (CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          long param_1)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar1 = CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__GetNode((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)self,param_1,&local_10,&local_c,&local_8);
  return (CPair *)pCVar1;
}

// ==========================================================================
// NewNode
// Address: 1001e5fa   Size: 165 bytes
// Mangled: ?NewNode@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@AAEPAVCNode@12@JII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<long,long,class ATL__CElementTraits<long>,class
   ATL__CElementTraits<long> >CNode * __thiscall ATL__CAtlMap<long,long,class
   ATL__CElementTraits<long>,class ATL__CElementTraits<long> >NewNode(long,unsigned int,unsigned__int) */

CNode * __thiscall
ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode
          (CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          long param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)(self[1].pad_0x0 + 4) != 0) goto LAB_1001e647;
  pCVar2 = CAtlPlex__Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_1001e627;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_1001e627:
    iVar4 = *(int *)((int)&self->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)(self[1].pad_0x0 + 4);
      *(CAtlPlex **)(self[1].pad_0x0 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_1001e647:
    pCVar1 = *(CNode **)(self[1].pad_0x0 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)(self[1].pad_0x0 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(long *)pCVar1 = param_1;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar4 = *(int *)self->pad_0x0;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)self->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&self->field_0x18 < *(uint *)(self->pad_0x0 + 4)) &&
     (*(int *)&self->field_0x20 == 0)) {
    uVar3 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)self,*(uint *)(self->pad_0x0 + 4));
    CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)self,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__SetAt
// Address: 100715ee   Size: 91 bytes
// Mangled: ?SetAt@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QAEPAU__POSITION@@JJ@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<long,long,class
   ATL__CElementTraits<long>,class ATL__CElementTraits<long> >SetAt(long,long) */

__POSITION * __thiscall
ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__SetAt
          (CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *self,
          long param_1,long param_2)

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
    p_Var2 = (__POSITION *)NewNode(self,param_1,local_c,local_8);
  }
  *(undefined4 *)(p_Var2 + 4) = 0;
  return p_Var2;
}

