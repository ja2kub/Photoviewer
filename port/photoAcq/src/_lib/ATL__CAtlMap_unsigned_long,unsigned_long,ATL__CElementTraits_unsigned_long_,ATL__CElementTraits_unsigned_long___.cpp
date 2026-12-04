// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
#include "../../compat.h"

// ==========================================================================
// FreeNode
// Address: 1001a6fc   Size: 142 bytes
// Mangled: ?FreeNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >FreeNode(class
   ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<unsigned long> >CNode *) */

void __thiscall__ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__FreeNode(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
           *self,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  CNode *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_ECX;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&self->field_0x28 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x28 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)(self->pad_0x10 + 0xc)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)self,uVar1);
    CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)self,uVar1);
  }
  if (*(int *)(self->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&self->field_0x28;
    *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex__FreeDataChain(this_00);
      *(undefined4 *)&self->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Lookup
// Address: 1004ec97   Size: 50 bytes
// Mangled: ?Lookup@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QBE_NKAAK@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >Lookup(unsigned
   long,unsigned long &)const  */

bool __thiscall__ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Lookup(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
         *self,ulong param_1,ulong *param_2)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  pCVar1 = CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__GetNode((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)self,param_1,&local_10,&local_c,&local_8);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(ulong *)(pCVar1 + 4);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt
// Address: 1004eccf   Size: 68 bytes
// Mangled: ?SetAt@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEPAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >SetAt(unsigned
   long,unsigned long) */

__POSITION * __thiscall__ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
        *self,ulong param_1,ulong param_2)

{
  CNode *pCVar1;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar1 = CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__GetNode((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
                      *)self,param_1,&local_c,&local_8,&local_10);
  if (pCVar1 == (CNode *)0x0) {
    pCVar1 = (CNode *)CreateNode(self,param_1,local_c,local_8);
  }
  *(ulong *)(pCVar1 + 4) = param_2;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// RemoveAll
// Address: 1004ed40   Size: 158 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned long> >RemoveAll(void) */

void __thiscall__ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  if ((*(int *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)self->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(self,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&self->field_0x8);
  }
  bVar2 = false;
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  if (*(int *)&self->field_0x20 == 0) {
    uVar4 = CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize((CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
                        *)self,0);
    CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                     *)self,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&self->field_0x28;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain(this_00);
    *(undefined4 *)&self->field_0x28 = 0;
  }
  *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CreateNode
// Address: 1004ede9   Size: 59 bytes
// Mangled: ?CreateNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AAEPAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits<unsigned long> >CNode * __thiscall ATL__CAtlMap<unsigned
   long,unsigned long,class ATL__CElementTraits<unsigned long>,class ATL__CElementTraits<unsigned
   long> >CreateNode(unsigned long,unsigned int,unsigned int) */

CNode * __thiscall__ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__CreateNode(CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
             *self,ulong param_1,uint param_2,uint param_3)

{
  bool bVar1;
  CNode *pCVar2;
  
  if (*(int *)self->pad_0x0 == 0) {
    bVar1 = CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                             *)self,*(uint *)&self->field_0x8,true);
    if (!bVar1) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
  }
  pCVar2 = CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__NewNode
                     ((CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                      self,param_1,param_2,param_3);
  return (CNode *)pCVar2;
}

