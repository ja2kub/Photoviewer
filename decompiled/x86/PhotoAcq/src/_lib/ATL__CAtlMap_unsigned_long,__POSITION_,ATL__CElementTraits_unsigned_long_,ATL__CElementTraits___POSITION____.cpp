// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,::POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<::POSITION*>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>::~CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
// Address: 10019d2d   Size: 161 bytes
// Mangled: ??1?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<unsigned long,struct __POSITION *,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *>
   >::~CAtlMap<unsigned long,struct __POSITION *,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct __POSITION *> >(void) */

void __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
::
~CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
          (CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
           *this)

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
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
        ::FreeNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                    *)this,pCVar3);
        pCVar3 = pCVar1;
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)&this->field_0x8);
  }
  bVar2 = false;
  BasePrivate::Delete(*(void **)this->pad_0x0);
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  if (*(int *)&this->field_0x20 == 0) {
    uVar4 = CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
            ::PickSize((CAtlMap<Base::String,Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>,ATL::CElementTraits<Base::String>,ATL::CElementTraits<Base::PtrRef<AcquisitionHelpers::SmartSHChangeNotifyDeregister>_>_>
                        *)this,0);
    InitHashTable(this,uVar4,bVar2);
  }
  this_00 = *(CAtlPlex **)&this->field_0x28;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  if (this_00 != (CAtlPlex *)0x0) {
    CAtlPlex::FreeDataChain(this_00);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + -1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>::InitHashTable
// Address: 1001a565   Size: 86 bytes
// Mangled: ?InitHashTable@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAE_NI_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: bool __thiscall ATL::CAtlMap<unsigned long,struct __POSITION *,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *>
   >::InitHashTable(unsigned int,bool) */

bool __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
::InitHashTable(CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                *this,uint param_1,bool param_2)

{
  bool bVar1;
  void *pvVar2;
  
  if (*(int *)this->pad_0x0 != 0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  if (param_2) {
    if (param_1 < 0x40000000) {
      pvVar2 = BasePrivate::New(-(uint)((int)((ulonglong)param_1 * 4 >> 0x20) != 0) |
                                (uint)((ulonglong)param_1 * 4),true);
      *(void **)this->pad_0x0 = pvVar2;
      bVar1 = FUN_1001a5c7();
      return bVar1;
    }
    bVar1 = false;
  }
  else {
    *(uint *)&this->field_0x8 = param_1;
    CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>::
    UpdateRehashThresholds
              ((CAtlMap<int,unsigned_char,ATL::CElementTraits<int>,ATL::CElementTraits<unsigned_char>_>
                *)this);
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>::SetAt
// Address: 1001df57   Size: 101 bytes
// Mangled: ?SetAt@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAEPAU__POSITION@@KABQAU3@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<unsigned long,struct __POSITION *,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *>
   >::SetAt(unsigned long,struct __POSITION * const &) */

__POSITION * __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
::SetAt(CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
        *this,ulong param_1,__POSITION **param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = InitHashTable(this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = (CNode *)CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::
                      NewNode((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>
                               *)this,param_1,local_c,local_8);
  }
  *(__POSITION **)(pCVar2 + 4) = *param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>::RemoveKey
// Address: 1001dfc2   Size: 61 bytes
// Mangled: ?RemoveKey@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@QAE_NK@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlMap<unsigned long,struct __POSITION *,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *>
   >::RemoveKey(unsigned long) */

bool __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
::RemoveKey(CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
            *this,ulong param_1)

{
  CNode *pCVar1;
  uint local_10;
  uint local_c;
  CNode *local_8;
  
  local_8 = (CNode *)0x0;
  pCVar1 = CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
           ::GetNode((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
                      *)this,param_1,&local_10,&local_c,&local_8);
  if (pCVar1 != (CNode *)0x0) {
    RemoveNode(this,(CNode *)pCVar1,(CNode *)local_8);
  }
  return pCVar1 != (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>::RemoveNode
// Address: 1001e354   Size: 114 bytes
// Mangled: ?RemoveNode@?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@AAEXPAVCNode@12@0@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<unsigned long,struct __POSITION *,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *>
   >::RemoveNode(class ATL::CAtlMap<unsigned long,struct __POSITION *,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<struct __POSITION *> >::CNode
   *,class ATL::CAtlMap<unsigned long,struct __POSITION *,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<struct __POSITION *> >::CNode *) */

void __thiscall
ATL::
CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
::RemoveNode(CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
             *this,CNode *param_1,CNode *param_2)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
  }
  if (param_2 == (CNode *)0x0) {
    *(undefined4 *)
     (*(int *)this->pad_0x0 + (*(uint *)(param_1 + 0xc) % *(uint *)&this->field_0x8) * 4) =
         *(undefined4 *)(param_1 + 8);
  }
  else {
    *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_1 + 8);
  }
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::FreeNode((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              *)this,(CNode *)param_1);
  ExceptionList = local_10;
  return;
}

