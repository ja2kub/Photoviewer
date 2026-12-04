// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>::FreeNode
// Address: 180008ba4   Size: 132 bytes
// Mangled: ?FreeNode@?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String
   >::FreeNode(class ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String >::CNode *
   __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__FreeNode(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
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
  CStringData__Release((CStringData *)(*(longlong *)(param_1 + 8) + -0x18));
  *(undefined8 *)(param_1 + 0x10) = self->field_0x40;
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
    CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices__FreePlexes((CAtlMap__unsigned_long_RelatedItemIndices_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_RelatedItemIndices
                  *)self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>::Rehash
// Address: 18000b5d0   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String
   >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__Rehash(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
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
            lVar2 = *(longlong *)(lVar6 + 0x10);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x18) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 0x10) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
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
// ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>::RemoveAll
// Address: 18000baf8   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String
   >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__RemoveAll(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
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
// ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>::NewNode
// Address: 18000f054   Size: 280 bytes
// Mangled: ?NewNode@?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,class Base__String,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__classBase_String >::CNode * __ptr64 __cdecl
   ATL__CAtlMap<unsigned long,class Base__String,class ATL__CElementTraits__unsignedlong,class
   ATL__CElementTraits__classBase_String >::NewNode(unsigned long,unsigned int,unsigned int)
   __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__NewNode(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
          *self,ulong param_1,uint param_2,uint param_3)

{
}

// ==========================================================================
// ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>::RemoveNode
// Address: 18000fc34   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String
   >::RemoveNode(class ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String >::CNode *
   __ptr64,class ATL__CAtlMap<unsigned long,class Base__String,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__classBase_String >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__RemoveNode(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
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
// ATL__CAtlMap<unsigned_long,Base__String,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<Base__String>_>::SetAt
// Address: 180010048   Size: 181 bytes
// Mangled: ?SetAt@?$CAtlMap@KVString@Base@@V?$CElementTraits@K@ATL@@V?$CElementTraits@VString@Base@@@4@@ATL@@QEAAPEAU__POSITION@@KPEBG@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlMap<unsigned long,class Base__String,class
   ATL__CElementTraits__unsignedlong,class ATL__CElementTraits__classBase_String
   >::SetAt(unsigned long,unsigned short const * __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__SetAt(CAtlMap__unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
        *self,ulong param_1,ushort *param_2)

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
  pCVar3 = (CNode *)CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64__GetNode((CAtlMap__unsigned_long_POSITION_ptr64_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION_ptr64
                               *)self,param_1,local_28,(uint *)&local_res20,&local_20);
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
    Base__String__operator_assign((String *)(pCVar3 + 8),param_2);
  }
  else {
    Base__String__operator_assign((String *)(pCVar3 + 8),param_2);
  }
  return (__POSITION *)pCVar3;
}

