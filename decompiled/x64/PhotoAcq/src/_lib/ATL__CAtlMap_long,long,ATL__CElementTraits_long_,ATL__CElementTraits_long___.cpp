// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
// Address: 18000aa40   Size: 150 bytes
// Mangled: ?InitHashTable@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAA_NI_N@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::InitHashTable(unsigned int,bool) __ptr64 */

bool __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          uint param_1,bool param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  void *pvVar3;
  
  if (*(void **)this->pad_0x0 != (void *)0x0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  if (param_2) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = CONCAT44(0,param_1);
    _Var2 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      _Var2 = 0xffffffffffffffff;
    }
    pvVar3 = BasePrivate::New(_Var2,true);
    *(void **)this->pad_0x0 = pvVar3;
    if (*(void **)this->pad_0x0 == (void *)0x0) {
      return false;
    }
    memset(*(void **)this->pad_0x0,0,CONCAT44(0,param_1) * 8);
  }
  *(uint *)&this->field_0x10 = param_1;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)this);
  return true;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
// Address: 18000b0a0   Size: 151 bytes
// Mangled: ?PickSize@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@AEBAI_K@Z
// ==========================================================================
/* private: unsigned int __cdecl ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::PickSize(unsigned __int64)const __ptr64 */

uint __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          __uint64 param_1)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  uint **ppuVar6;
  
  lVar4 = 0;
  fVar1 = (float)param_1 / *(float *)((longlong)&this->field_0x10 + 4);
  if ((9.223372e+18 <= fVar1) && (fVar1 = fVar1 - 9.223372e+18, fVar1 < 9.223372e+18)) {
    lVar4 = -0x8000000000000000;
  }
  uVar5 = (longlong)fVar1 + lVar4;
  iVar2 = 0;
  if (uVar5 < 0x100000000) {
    if ((uint)uVar5 < 0x12) goto LAB_18000b12a;
  }
  else {
    uVar5 = 0xffffffff;
  }
  ppuVar6 = &`private:_unsigned_int___cdecl_ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize(unsigned___int64)const___ptr64'
             ::__l2::s_anPrimes;
  do {
    iVar2 = iVar2 + 1;
    ppuVar6 = (uint **)((longlong)ppuVar6 + 4);
  } while (*(uint *)ppuVar6 < (uint)uVar5);
LAB_18000b12a:
  uVar3 = *(uint *)((longlong)
                    &`private:_unsigned_int___cdecl_ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize(unsigned___int64)const___ptr64'
                     ::__l2::s_anPrimes + (longlong)iVar2 * 4);
  if (uVar3 == 0xffffffff) {
    uVar3 = (uint)uVar5;
  }
  return uVar3;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
// Address: 180047908   Size: 257 bytes
// Mangled: ?NewNode@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@AEAAPEAVCNode@12@JII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::CNode * __ptr64 __cdecl ATL::CAtlMap<long,long,class
   ATL::CElementTraits<long>,class ATL::CElementTraits<long> >::NewNode(long,unsigned int,unsigned
   int) __ptr64 */

CNode * __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          long param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (this->field_0x40 == 0) {
    pCVar2 = CAtlPlex::Create((CAtlPlex **)&this->field_0x38,
                              (ulonglong)*(uint *)((longlong)&this->field_0x30 + 4),0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(*pcVar1)();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&this->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 8) = this->field_0x40;
      this->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)this->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(*pcVar1)();
    return pCVar3;
  }
  this->field_0x40 = *(undefined8 *)(pCVar3 + 8);
  *(long *)pCVar3 = param_1;
  *(uint *)(pCVar3 + 0x10) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 8) = *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8)
  ;
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = PickSize(this,this->field_0x8);
    CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::Rehash
              ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                *)this,uVar4);
  }
  return pCVar3;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::~CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>
// Address: 180071988   Size: 5 bytes
// Mangled: ??1?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::~CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >(void) __ptr64 */

void __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::
~CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this)

{
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)this);
  return;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::RemoveKey
// Address: 18007262c   Size: 76 bytes
// Mangled: ?RemoveKey@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAA_NJ@Z
// ==========================================================================
/* public: bool __cdecl ATL::CAtlMap<long,long,class ATL::CElementTraits<long>,class
   ATL::CElementTraits<long> >::RemoveKey(long) __ptr64 */

bool __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::RemoveKey
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          long param_1)

{
  CNode *pCVar1;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  local_18[0] = (CNode *)0x0;
  pCVar1 = CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
           GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                    *)this,param_1,local_res20,local_res18,local_18);
  if (pCVar1 != (CNode *)0x0) {
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::RemoveNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                  *)this,(CNode *)pCVar1,(CNode *)local_18[0]);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::SetAt
// Address: 18007273c   Size: 148 bytes
// Mangled: ?SetAt@?$CAtlMap@JJV?$CElementTraits@J@ATL@@V12@@ATL@@QEAAPEAU__POSITION@@JJ@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<long,long,class
   ATL::CElementTraits<long>,class ATL::CElementTraits<long> >::SetAt(long,long) __ptr64 */

__POSITION * __thiscall
ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::SetAt
          (CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *this,
          long param_1,long param_2)

{
  code *pcVar1;
  bool bVar2;
  __POSITION *p_Var3;
  uint local_res18 [2];
  ulonglong local_res20;
  CNode *local_18 [2];
  
  local_res20 = local_res20 & 0xffffffff00000000;
  local_res18[0] = 0;
  p_Var3 = (__POSITION *)
           CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
           GetNode((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                    *)this,param_1,(uint *)&local_res20,local_res18,local_18);
  if (p_Var3 == (__POSITION *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar2 = InitHashTable(this,*(uint *)&this->field_0x10,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var3 = (__POSITION *)(*pcVar1)();
        return p_Var3;
      }
    }
    p_Var3 = (__POSITION *)NewNode(this,param_1,(uint)local_res20,local_res18[0]);
    *(undefined4 *)(p_Var3 + 4) = 0;
  }
  else {
    *(undefined4 *)(p_Var3 + 4) = 0;
  }
  return p_Var3;
}

