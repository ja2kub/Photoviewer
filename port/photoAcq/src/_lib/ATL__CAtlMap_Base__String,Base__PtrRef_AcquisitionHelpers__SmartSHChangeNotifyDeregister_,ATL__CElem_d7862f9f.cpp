// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
#include "../../compat.h"

// ==========================================================================
// PickSize
// Address: 1001a601   Size: 81 bytes
// Mangled: ?PickSize@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@ABEII@Z
// ==========================================================================
/* private: unsigned int __thiscall ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >PickSize(unsigned int)const  */

uint __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__PickSize(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
           *self,uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  longlong lVar4;
  
  lVar4 = __dtol3();
  puVar1 = (uint *)lVar4;
  iVar2 = 0;
  if ((uint *)0x11 < puVar1) {
    do {
      iVar2 = iVar2 + 1;
    } while ((&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__PickSize_unsigned_int_const__s_anPrimes)[iVar2] < puVar1);
  }
  puVar3 = (&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__PickSize_unsigned_int_const__s_anPrimes)[iVar2];
  if ((&GhidraQ_private__unsigned_int___thiscall_ATL__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__PickSize_unsigned_int_const__s_anPrimes)[iVar2] == (uint *)0xffffffff) {
    puVar3 = puVar1;
  }
  return (uint)puVar3;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__SetAt
// Address: 100304f4   Size: 123 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QAEPAU__POSITION@@PBGABV?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >SetAt(unsigned short const *,class
   Base__PtrRef<class SmartSHChangeNotifyDeregister> const &) */

__POSITION * __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__SetAt(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
        *self,ushort *param_1,PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister *param_2)

{
  int iVar1;
  bool bVar2;
  CNode *pCVar3;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar3 = GetNode(self,param_1,&local_c,&local_8,&local_10);
  if (pCVar3 == (CNode *)0x0) {
    if (*(int *)self->pad_0x0 == 0) {
      bVar2 = CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__InitHashTable((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                               *)self,*(uint *)&self->field_0x8,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar3 = NewNode(self,param_1,local_c,local_8);
  }
  iVar1 = *(int *)param_2;
  if (iVar1 != 0) {
    LOCK();
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
    UNLOCK();
  }
  if (*(int *)(pCVar3 + 4) != 0) {
    Base_RefCountBaseMultiThreaded_Release();
  }
  *(int *)(pCVar3 + 4) = iVar1;
  return (__POSITION *)pCVar3;
}

// ==========================================================================
// ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__dtor_CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
// Address: 10030575   Size: 161 bytes
// Mangled: ??1?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >dtor_CAtlMap<class String,class
   Base__PtrRef<class SmartSHChangeNotifyDeregister>,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >(void) */

void __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__dtor_CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
           *self)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  bool bVar2;
  CNode *pCVar3;
  uint uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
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
    uVar4 = PickSize(self,0);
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
// GetNode
// Address: 1003077a   Size: 152 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@ABEPAVCNode@12@PBGAAI1AAPAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CNode * __thiscall ATL__CAtlMap<class
   String,class Base__PtrRef<class SmartSHChangeNotifyDeregister>,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >GetNode(unsigned short const *,unsigned
   int &,unsigned int &,class ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CNode * &)const  */

CNode * __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__GetNode(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
          *self,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  uint uVar2;
  ushort *puVar3;
  ulong uVar4;
  int iVar5;
  CNode *pCVar6;
  ushort *unaff_EDI;
  CNode *pCVar7;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d8d5;
  local_10 = ExceptionList;
  puVar3 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar4 = CStringElementTraits__Hash(puVar3);
  *param_3 = uVar4;
  *param_2 = uVar4 % *(uint *)&self->field_0x8;
  if (*(int *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(int *)self->pad_0x0 + *param_2 * 4);
    if (pCVar1 != (CNode *)0x0) {
      uVar2 = *param_3;
      pCVar7 = (CNode *)0x0;
      do {
        pCVar6 = pCVar1;
        if ((*(uint *)(pCVar6 + 0xc) == uVar2) &&
           (iVar5 = ChTraitsCRT__StringCompare(puVar3,unaff_EDI), iVar5 == 0)) {
          *param_4 = pCVar7;
          ExceptionList = local_10;
          return pCVar6;
        }
        pCVar1 = *(CNode **)(pCVar6 + 8);
        pCVar7 = pCVar6;
      } while (*(CNode **)(pCVar6 + 8) != (CNode *)0x0);
    }
  }
  ExceptionList = local_10;
  return (CNode *)0x0;
}

// ==========================================================================
// RemoveNode
// Address: 1003081d   Size: 114 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >RemoveNode(class ATL__CAtlMap<class
   String,class Base__PtrRef<class SmartSHChangeNotifyDeregister>,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CNode *,class ATL__CAtlMap<class
   String,class Base__PtrRef<class SmartSHChangeNotifyDeregister>,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CNode *) */

void __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__RemoveNode(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
             *self,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)self->pad_0x0 + (*(uint *)(param_1 + 0xc) % *(uint *)&self->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  FreeNode(self, param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// NewNode
// Address: 100308d5   Size: 193 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AAEPAVCNode@12@PBGII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: class ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CNode * __thiscall ATL__CAtlMap<class
   String,class Base__PtrRef<class SmartSHChangeNotifyDeregister>,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >NewNode(unsigned short const *,unsigned
   int,unsigned int) */

CNode * __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__NewNode(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
          *self,ushort *param_1,uint param_2,uint param_3)

{
  String *this_00;
  CAtlPlex *pCVar1;
  uint uVar2;
  int iVar3;
  CAtlPlex *extraout_EDX;
  long lVar4;
  uint in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  
  if (*(int *)((int)&self->field_0x28 + 4) != 0) goto LAB_1003092b;
  pCVar1 = CAtlPlex__Create((CAtlPlex **)0x10,in_stack_ffffffd4,in_stack_ffffffd8);
  if (pCVar1 != (CAtlPlex *)0x0) goto LAB_1003090b;
  lVar4 = -0x7ff8fff2;
  while( true ) {
    ATL__BaseAtlThrow(lVar4);
    pCVar1 = extraout_EDX;
LAB_1003090b:
    iVar3 = *(int *)((int)&self->field_0x20 + 4);
    pCVar1 = pCVar1 + iVar3 * 0x10 + -0xc;
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)((int)&self->field_0x28 + 4);
      *(CAtlPlex **)((int)&self->field_0x28 + 4) = pCVar1;
      pCVar1 = pCVar1 + -0x10;
    }
LAB_1003092b:
    this_00 = *(String **)((int)&self->field_0x28 + 4);
    if (this_00 != (String *)0x0) break;
    lVar4 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)(this_00 + 8);
  Base_String_String(this_00,param_1);
  *(undefined4 *)(this_00 + 4) = 0;
  *(uint *)(this_00 + 0xc) = param_3;
  iVar3 = *(int *)self->pad_0x0;
  *(int *)(self->pad_0x0 + 4) = *(int *)(self->pad_0x0 + 4) + 1;
  *(undefined4 *)(this_00 + 8) = *(undefined4 *)(iVar3 + param_2 * 4);
  *(String **)(*(int *)self->pad_0x0 + param_2 * 4) = this_00;
  if ((*(uint *)&self->field_0x18 < *(uint *)(self->pad_0x0 + 4)) &&
     (*(int *)&self->field_0x20 == 0)) {
    uVar2 = PickSize(self,*(uint *)(self->pad_0x0 + 4));
    CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)self,uVar2);
  }
  return (CNode *)this_00;
}

// ==========================================================================
// FreeNode
// Address: 100309ba   Size: 149 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL__CAtlMap<class String,class Base__PtrRef<class
   SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >FreeNode(class ATL__CAtlMap<class
   String,class Base__PtrRef<class SmartSHChangeNotifyDeregister>,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class Base__PtrRef<class
   SmartSHChangeNotifyDeregister> > >CNode *) */

void __thiscall__ATL__CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__FreeNode(CAtlMap_Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
           *self,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  CPair__dtor_CPair((CPair *)param_1);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&self->field_0x28 + 4);
  uVar1 = *(int *)(self->pad_0x0 + 4) - 1;
  *(CNode **)((int)&self->field_0x28 + 4) = param_1;
  *(uint *)(self->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&self->field_0x18 + 4)) && (*(int *)&self->field_0x20 == 0)) {
    uVar1 = PickSize(self,uVar1);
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

