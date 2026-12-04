// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::CreateNode
// Address: 1800472ac   Size: 106 bytes
// Mangled: ?CreateNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::CreateNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::CreateNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,ulong param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  if (*(longlong *)this->pad_0x0 == 0) {
    bVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,*(uint *)&this->field_0x10,true);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
  }
  pCVar4 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      this,param_1,param_2,param_3);
  return (CNode *)pCVar4;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::Lookup
// Address: 1800478c4   Size: 60 bytes
// Mangled: ?Lookup@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEBA_NKAEAK@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::Lookup(unsigned long,unsigned long &
   __ptr64)const __ptr64 */

bool __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::Lookup(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
         *this,ulong param_1,ulong *param_2)

{
  CNode *pCVar1;
  uint local_res20 [2];
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20[0] = 0;
  pCVar1 = CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
           GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                    *)this,param_1,local_18,local_res20,&local_10);
  if (pCVar1 != (CNode *)0x0) {
    *param_2 = *(ulong *)(pCVar1 + 4);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveAll
// Address: 180047b50   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemoveAll(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            *this)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + 1;
  if ((*(longlong *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 8);
        CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
        FreeNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                  *)this,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&this->field_0x10);
  }
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  if (*(int *)&this->field_0x30 == 0) {
    uVar3 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,0);
    CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
              ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)this,uVar3
               ,false);
  }
  CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
  ::FreePlexes((CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveNode
// Address: 180047bf0   Size: 83 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAXPEAVCNode@12@0@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::RemoveNode(class ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::CNode * __ptr64,class ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64)
   __ptr64 */

void __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::RemoveNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,CNode *param_1,CNode *param_2)

{
  code *pcVar1;
  
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)this->pad_0x0 +
     ((ulonglong)*(uint *)(param_1 + 0x10) % (ulonglong)*(uint *)&this->field_0x10) * 8) =
         *(undefined8 *)(param_1 + 8);
  }
  else {
    *(undefined8 *)(param_2 + 8) = *(undefined8 *)(param_1 + 8);
  }
  CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::FreeNode
            ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
              *)this,(CNode *)param_1);
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::SetAt
// Address: 180047c4c   Size: 113 bytes
// Mangled: ?SetAt@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAPEAU__POSITION@@KK@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long> >::SetAt(unsigned
   long,unsigned long) __ptr64 */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::SetAt(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        *this,ulong param_1,ulong param_2)

{
  __POSITION *p_Var1;
  ulonglong local_res20;
  uint local_18 [2];
  CNode *local_10;
  
  local_18[0] = 0;
  local_res20 = local_res20 & 0xffffffff00000000;
  p_Var1 = (__POSITION *)
           CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
           GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                    *)this,param_1,local_18,(uint *)&local_res20,&local_10);
  if (p_Var1 == (__POSITION *)0x0) {
    p_Var1 = (__POSITION *)CreateNode(this,param_1,local_18[0],(uint)local_res20);
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  else {
    *(ulong *)(p_Var1 + 4) = param_2;
  }
  return p_Var1;
}

