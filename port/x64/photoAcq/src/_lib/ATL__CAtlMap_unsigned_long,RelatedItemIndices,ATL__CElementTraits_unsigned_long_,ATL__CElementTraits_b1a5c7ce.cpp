// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::FreePlexes
// Address: 180008c30   Size: 39 bytes
// Mangled: ?FreePlexes@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::FreePlexes(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
             *self)

{
  self->field_0x40 = 0;
  if ((CAtlPlex *)self->field_0x38 != (CAtlPlex *)0x0) {
    CAtlPlex__FreeDataChain((CAtlPlex *)self->field_0x38);
    self->field_0x38 = 0;
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::~CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>
// Address: 180059d74   Size: 5 bytes
// Mangled: ??1?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::~CAtlMap<unsigned long,class RelatedItemIndices,class ATL__CElementTraits__unsignedlong,class
   ATL__CElementTraits__classRelatedItemIndices >(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__dtor_CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
          (CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
           *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::FreeNode
// Address: 18005a9a8   Size: 128 bytes
// Mangled: ?FreeNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::FreeNode(class ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreeNode(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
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
  CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID__dtor_CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
            ((CAtlArray__DataStructs_GroupedDataSet_PhysicalID_ATL_CElementTraits_DataStructs_GroupedDataSet_PhysicalID
              *)(param_1 + 8));
  *(undefined8 *)(param_1 + 0x28) = self->field_0x40;
  self->field_0x40 = param_1;
  uVar3 = self->field_0x8 - 1;
  self->field_0x8 = uVar3;
  if (((uVar3 < *(ulonglong *)((char *)&self->field_0x28))) && (*(int *)&self->field_0x30 == 0)) {
    uVar2 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                      ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                       self,uVar3);
    Rehash(self,uVar2);
  }
  if (self->field_0x8 == 0) {
    FreePlexes(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::GetNode
// Address: 18005bfd0   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices >::CNode *
   __ptr64 __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL__CAtlMap<unsigned long,class RelatedItemIndices,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__classRelatedItemIndices >::CNode * __ptr64 & __ptr64)const
   __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__GetNode(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = param_1 % *(uint *)&self->field_0x10;
  if (*(longlong *)self->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(uint *)(pCVar2 + 0x30) == *param_3) && (*(ulong *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 0x28);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::NewNode
// Address: 18005dd78   Size: 279 bytes
// Mangled: ?NewNode@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices >::CNode *
   __ptr64 __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__NewNode(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
          *self,ulong param_1,uint param_2,uint param_3)

{
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::Rehash
// Address: 18005e204   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__Rehash(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
         *self,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined1 auVar5[16];
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_1 == 0) {
    param_1 = CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__PickSize
                        ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                         self,self->field_0x8);
  }
  puVar1 = &self->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)self->pad_0x0 == 0) {
      CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__InitHashTable
                ((CAtlMap__long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)self,
                 param_1,false);
    }
    else {
      GhidraSub((void *)&(auVar5), 8, 8) = 0;
      GhidraSub((void *)&(auVar5), 0, 8) = CONCAT44(0,param_1);
      _Var7 = SUB168(ZEXT816(8) * auVar5,0);
      if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate__New(_Var7,true);
      if (_Dst == (void *)0x0) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar9 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar6 = *(longlong *)(*(longlong *)self->pad_0x0 + uVar9 * 8);
          while (lVar6 != 0) {
            lVar2 = *(longlong *)(lVar6 + 0x28);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x30) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x28) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar6;
            lVar6 = lVar2;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)puVar1);
      }
      BasePrivate__Delete(*(void **)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
      *(uint *)&self->field_0x10 = param_1;
      CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__UpdateRehashThresholds
                ((CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                  *)self);
    }
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::RemoveAll
// Address: 18005e4dc   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,class RelatedItemIndices,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classRelatedItemIndices
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__RemoveAll(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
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
        pCVar1 = *(CNode **)(pCVar2 + 0x28);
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
  FreePlexes(self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,RelatedItemIndices,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<RelatedItemIndices>_>::SetAt
// Address: 18005e6bc   Size: 181 bytes
// Mangled: ?SetAt@?$CAtlMap@KVRelatedItemIndices@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VRelatedItemIndices@@@3@@ATL@@QEAAPEAU__POSITION@@KAEBVRelatedItemIndices@@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<unsigned long,class
   RelatedItemIndices,class ATL__CElementTraits__unsignedlong,class ATL__CElementTraits<class
   RelatedItemIndices> >::SetAt(unsigned long,class RelatedItemIndices const & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__SetAt(CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
        *self,ulong param_1,RelatedItemIndices *param_2)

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
    RelatedItemIndices__operator_assign((RelatedItemIndices *)(pCVar3 + 8),param_2);
  }
  else {
    RelatedItemIndices__operator_assign((RelatedItemIndices *)(pCVar3 + 8),param_2);
  }
  return (__POSITION *)pCVar3;
}

