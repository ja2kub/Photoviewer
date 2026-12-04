// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::FreeNode
// Address: 180014974   Size: 127 bytes
// Mangled: ?FreeNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::FreeNode(class ATL__CAtlMap<class
   Base__String,class Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister,class
   ATL__CElementTraits__classBase_String,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__FreeNode(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
           *self,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  CPair__dtor_CPair((CPair *)param_1);
  *(undefined8 *)(param_1 + 0x10) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if (((uVar3 < *(ulonglong *)((char *)&self->field_0x28))) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,uVar3);
    CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash((CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)self,uVar2);
  }
  if (self->field_0x8 == 0) {
    CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::GetNode
// Address: 180015828   Size: 162 bytes
// Mangled: ?GetNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEBAPEAVCNode@12@PEBGAEAI1AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CNode * __ptr64 __cdecl
   ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::GetNode(unsigned short const *
   __ptr64,unsigned int & __ptr64,unsigned int & __ptr64,class ATL__CAtlMap<class Base__String,class
   Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister,class
   ATL__CElementTraits__classBase_String,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CNode * __ptr64 & __ptr64)const __ptr64
    */

CNode * __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__GetNode(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
          *self,ushort *param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  short sVar1;
  short sVar2;
  CNode *pCVar3;
  ulong uVar4;
  short *psVar5;
  CNode *pCVar6;
  longlong lVar7;
  CNode *pCVar8;
  
  uVar4 = CStringElementTraits__Base_String__Hash(param_1);
  *param_3 = uVar4;
  *param_2 = uVar4 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar3 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar8 = (CNode *)0x0;
    while (pCVar6 = pCVar3, pCVar6 != (CNode *)0x0) {
      if (*(uint *)(pCVar6 + 0x18) == *param_3) {
        psVar5 = *(short **)pCVar6;
        lVar7 = (longlong)param_1 - (longlong)psVar5;
        do {
          sVar1 = *psVar5;
          sVar2 = *(short *)((longlong)psVar5 + lVar7);
          if (sVar1 != sVar2) break;
          psVar5 = psVar5 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          *param_4 = pCVar8;
          return pCVar6;
        }
      }
      pCVar8 = pCVar6;
      pCVar3 = *(CNode **)(pCVar6 + 0x10);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::NewNode
// Address: 180021e74   Size: 268 bytes
// Mangled: ?NewNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEAAPEAVCNode@12@PEBGII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CNode * __ptr64 __cdecl
   ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::NewNode(unsigned short const *
   __ptr64,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__NewNode(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
          *self,ushort *param_1,uint param_2,uint param_3)

{
}

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::RemoveAll
// Address: 180023890   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__RemoveAll(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
            *self)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  if ((*(longlong *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 0x10);
        FreeNode(self,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while ((uVar3 < *(uint *)((char *)&self->field_0x10)));
  }
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,0);
    CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
              ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)self,uVar3
               ,false);
  }
  CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                *)self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::RemoveNode
// Address: 180023930   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<class Base__String,class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister>,class ATL__CElementTraits<class
   Base__String>,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::RemoveNode(class ATL__CAtlMap<class
   Base__String,class Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister,class
   ATL__CElementTraits__classBase_String,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CNode * __ptr64,class ATL__CAtlMap<class
   Base__String,class Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister,class
   ATL__CElementTraits__classBase_String,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__RemoveNode(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
             *self,CNode *param_1,CNode *param_2)

{
  code *pcVar1;
  
  if (param_1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)self->pad_0x0 +
     ((ulonglong)*(uint *)(param_1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
         *(undefined8 *)(param_1 + 0x10);
  }
  else {
    *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x10);
  }
  FreeNode(self,param_1);
  return;
}

// ==========================================================================
// ATL__CAtlMap<Base__String,Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>,ATL__CElementTraits<Base__String>,ATL__CElementTraits<Base__PtrRef<AcquisitionHelpers__SmartSHChangeNotifyDeregister>_>_>::SetAt
// Address: 18002398c   Size: 181 bytes
// Mangled: ?SetAt@?$CAtlMap@VString@Base@@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@2@V?$CElementTraits@VString@Base@@@ATL@@V?$CElementTraits@V?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@5@@ATL@@QEAAPEAU__POSITION@@PEBGAEBV?$PtrRef@VSmartSHChangeNotifyDeregister@AcquisitionHelpers@@@Base@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<class Base__String,class
   Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister,class
   ATL__CElementTraits__classBase_String,class ATL__CElementTraits<class Base__PtrRef<class
   AcquisitionHelpers__SmartSHChangeNotifyDeregister> > >::SetAt(unsigned short const *
   __ptr64,class Base__PtrRef__classAcquisitionHelpers_SmartSHChangeNotifyDeregister const &
   __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister__SetAt(CAtlMap__Base_String_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister_ATL_CElementTraits_Base_String_ATL_CElementTraits_Base_PtrRef_AcquisitionHelpers_SmartSHChangeNotifyDeregister
        *self,ushort *param_1,PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister *param_2)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  __POSITION *p_Var4;
  CNode *local_res20;
  uint local_28 [2];
  CNode *local_20;
  
  local_28[0] = 0;
  local_res20 = (CNode *)((ulonglong)local_res20 & 0xffffffff00000000);
  pCVar3 = GetNode(self,param_1,local_28,(uint *)&local_res20,&local_20);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
                        ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                         self,*(uint *)&self->field_0x10,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var4 = (__POSITION *)(*pcVar1)();
        return p_Var4;
      }
    }
    pCVar3 = NewNode(self,param_1,local_28[0],(uint)local_res20);
    local_res20 = pCVar3;
    Base__PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister__operator_assign
              ((PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister *)(pCVar3 + 8),
               (PtrRef__class_AcquisitionHelpers_SmartSHChangeNotifyDeregister *)param_2);
  }
  else {
    Base__PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister__operator_assign
              ((PtrRef__AcquisitionHelpers_SmartSHChangeNotifyDeregister *)(pCVar3 + 8),
               (PtrRef__class_AcquisitionHelpers_SmartSHChangeNotifyDeregister *)param_2);
  }
  return (__POSITION *)pCVar3;
}

