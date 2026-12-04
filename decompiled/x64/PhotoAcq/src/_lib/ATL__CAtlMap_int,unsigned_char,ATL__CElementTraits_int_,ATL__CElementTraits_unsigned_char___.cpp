// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
// Address: 18000c9ec   Size: 85 bytes
// Mangled: ??0?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QEAA@IMMMI@Z
// ==========================================================================
/* public: __cdecl ATL::CAtlMap<int,unsigned char,class ATL::CElementTraits<int>,class
   ATL::CElementTraits<unsigned char> >::CAtlMap<int,unsigned char,class
   ATL::CElementTraits<int>,class ATL::CElementTraits<unsigned char> >(unsigned
   int,float,float,float,unsigned int) __ptr64 */

CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_> * __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
          (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
           *this,uint param_1,float param_2,float param_3,float param_4,uint param_5)

{
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0x11;
  this->field_0x20 = 0xffffffff;
  this->field_0x28 = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(undefined4 *)((longlong)&this->field_0x30 + 4) = 10;
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  *(float *)((longlong)&this->field_0x10 + 4) = param_2;
  *(float *)&this->field_0x18 = param_3;
  *(float *)((longlong)&this->field_0x18 + 4) = param_4;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
  ::UpdateRehashThresholds
            ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
              *)this);
  return this;
}

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::FreeNode
// Address: 180047584   Size: 104 bytes
// Mangled: ?FreeNode@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL::CAtlMap<int,unsigned char,class ATL::CElementTraits<int>,class
   ATL::CElementTraits<unsigned char> >::FreeNode(class ATL::CAtlMap<int,unsigned char,class
   ATL::CElementTraits<int>,class ATL::CElementTraits<unsigned char> >::CNode * __ptr64) __ptr64 */

void __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
FreeNode(CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
         *this,CNode *param_1)

{
  code *pcVar1;
  uint uVar2;
  ulonglong uVar3;
  
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  *(undefined8 *)(param_1 + 8) = this->field_0x40;
  this->field_0x40 = param_1;
  uVar3 = this->field_0x8 - 1;
  this->field_0x8 = uVar3;
  if ((uVar3 < (ulonglong)this->field_0x28) && (*(int *)&this->field_0x30 == 0)) {
    uVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                      ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                       this,uVar3);
    Rehash(this,uVar2);
  }
  if (this->field_0x8 == 0) {
    CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
    ::FreePlexes((CAtlMap<unsigned_long,RelatedItemIndices,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<RelatedItemIndices>_>
                  *)this);
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::GetNode
// Address: 180047610   Size: 109 bytes
// Mangled: ?GetNode@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@AEBAPEAVCNode@12@HAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<int,unsigned char,class ATL::CElementTraits<int>,class
   ATL::CElementTraits<unsigned char> >::CNode * __ptr64 __cdecl ATL::CAtlMap<int,unsigned
   char,class ATL::CElementTraits<int>,class ATL::CElementTraits<unsigned char>
   >::GetNode(int,unsigned int & __ptr64,unsigned int & __ptr64,class ATL::CAtlMap<int,unsigned
   char,class ATL::CElementTraits<int>,class ATL::CElementTraits<unsigned char> >::CNode * __ptr64 &
   __ptr64)const __ptr64 */

CNode * __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
GetNode(CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
        *this,int param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  CNode *pCVar1;
  CNode *pCVar2;
  CNode *pCVar3;
  
  *param_3 = param_1;
  *param_2 = (uint)param_1 % *(uint *)&this->field_0x10;
  if (*(longlong *)this->pad_0x0 != 0) {
    *param_4 = (CNode *)0x0;
    pCVar1 = *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)*param_2 * 8);
    pCVar3 = (CNode *)0x0;
    while (pCVar2 = pCVar1, pCVar2 != (CNode *)0x0) {
      if ((*(uint *)(pCVar2 + 0x10) == *param_3) && (*(int *)pCVar2 == param_1)) {
        *param_4 = pCVar3;
        return pCVar2;
      }
      pCVar3 = pCVar2;
      pCVar1 = *(CNode **)(pCVar2 + 8);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::Rehash
// Address: 180047a10   Size: 287 bytes
// Mangled: ?Rehash@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QEAAXI@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlMap<int,unsigned char,class ATL::CElementTraits<int>,class
   ATL::CElementTraits<unsigned char> >::Rehash(unsigned int) __ptr64 */

void __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::Rehash
          (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
           *this,uint param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  code *pcVar4;
  undefined1 auVar5 [16];
  longlong lVar6;
  __uint64 _Var7;
  void *_Dst;
  uint uVar8;
  ulonglong uVar9;
  
  if (param_1 == 0) {
    param_1 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::PickSize
                        ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                         this,this->field_0x8);
  }
  puVar1 = &this->field_0x10;
  if (param_1 != *(uint *)puVar1) {
    if (*(longlong *)this->pad_0x0 == 0) {
      CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
                ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)this,
                 param_1,false);
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = CONCAT44(0,param_1);
      _Var7 = SUB168(ZEXT816(8) * auVar5,0);
      if (SUB168(ZEXT816(8) * auVar5,8) != 0) {
        _Var7 = 0xffffffffffffffff;
      }
      _Dst = BasePrivate::New(_Var7,true);
      if (_Dst == (void *)0x0) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar4 = (code *)swi(3);
        (*pcVar4)();
        return;
      }
      memset(_Dst,0,CONCAT44(0,param_1) * 8);
      uVar9 = 0;
      if (*(int *)puVar1 != 0) {
        do {
          lVar6 = *(longlong *)(*(longlong *)this->pad_0x0 + uVar9 * 8);
          while (lVar6 != 0) {
            lVar2 = *(longlong *)(lVar6 + 8);
            uVar3 = (ulonglong)*(uint *)(lVar6 + 0x10) % (ulonglong)param_1;
            *(undefined8 *)(lVar6 + 8) = *(undefined8 *)((longlong)_Dst + uVar3 * 8);
            *(longlong *)((longlong)_Dst + uVar3 * 8) = lVar6;
            lVar6 = lVar2;
          }
          uVar8 = (int)uVar9 + 1;
          uVar9 = (ulonglong)uVar8;
        } while (uVar8 < *(uint *)puVar1);
      }
      BasePrivate::Delete(*(void **)this->pad_0x0);
      *(void **)this->pad_0x0 = _Dst;
      *(uint *)&this->field_0x10 = param_1;
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
      ::UpdateRehashThresholds
                ((CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                  *)this);
    }
  }
  return;
}

// ==========================================================================
// ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::SetAt
// Address: 18005e620   Size: 148 bytes
// Mangled: ?SetAt@?$CAtlMap@HEV?$CElementTraits@H@ATL@@V?$CElementTraits@E@2@@ATL@@QEAAPEAU__POSITION@@HE@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL::CAtlMap<int,unsigned char,class
   ATL::CElementTraits<int>,class ATL::CElementTraits<unsigned char> >::SetAt(int,unsigned char)
   __ptr64 */

__POSITION * __thiscall
ATL::CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::SetAt
          (CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
           *this,int param_1,uchar param_2)

{
  code *pcVar1;
  bool bVar2;
  __POSITION *p_Var3;
  uint local_res18 [2];
  ulonglong local_res20;
  CNode *local_18 [2];
  
  local_res20 = local_res20 & 0xffffffff00000000;
  local_res18[0] = 0;
  p_Var3 = (__POSITION *)GetNode(this,param_1,(uint *)&local_res20,local_res18,local_18);
  if (p_Var3 == (__POSITION *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar2 = CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::InitHashTable
                        ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                         this,*(uint *)&this->field_0x10,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        p_Var3 = (__POSITION *)(*pcVar1)();
        return p_Var3;
      }
    }
    p_Var3 = (__POSITION *)
             CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::NewNode
                       ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                        this,param_1,(uint)local_res20,local_res18[0]);
    *(CNode *)(p_Var3 + 4) = (CNode)0x1;
  }
  else {
    *(CNode *)(p_Var3 + 4) = (CNode)0x1;
  }
  return p_Var3;
}

