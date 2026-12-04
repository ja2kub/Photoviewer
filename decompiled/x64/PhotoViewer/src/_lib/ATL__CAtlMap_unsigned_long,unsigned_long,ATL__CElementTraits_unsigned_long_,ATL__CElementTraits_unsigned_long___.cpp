// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::RemoveAll
// Address: 18002e7dc   Size: 150 bytes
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
        CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
        ::FreeNode((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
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
    uVar3 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,0);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                     *)this,uVar3,false);
  }
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::FreePlexes((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                *)this);
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::operator[]
// Address: 180074a40   Size: 129 bytes
// Mangled: ??A?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAAEAKK@Z
// ==========================================================================
/* public: unsigned long & __ptr64 __cdecl ATL::CAtlMap<unsigned long,unsigned long,class
   ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned long>
   >::operator[](unsigned long) __ptr64 */

ulong * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::operator[](CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *this,ulong param_1)

{
  code *pcVar1;
  bool bVar2;
  CNode *pCVar3;
  ulong *puVar4;
  uint local_res18 [2];
  uint local_res20 [2];
  CNode *local_18 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  pCVar3 = GetNode(this,param_1,local_res20,local_res18,local_18);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)this->pad_0x0 == 0) {
      bVar2 = CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              ::InitHashTable((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                               *)this,*(uint *)&this->field_0x10,true);
      if (!bVar2) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        puVar4 = (ulong *)(*pcVar1)();
        return puVar4;
      }
    }
    pCVar3 = NewNode(this,param_1,local_res20[0],local_res18[0]);
  }
  return (ulong *)(pCVar3 + 4);
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::GetNode
// Address: 180074b78   Size: 71 bytes
// Mangled: ?GetNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<unsigned long> >::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::GetNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          *this,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  longlong lVar1;
  CNode *pCVar2;
  ulonglong uVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  *param_3 = param_1;
  lVar1 = *(longlong *)this->pad_0x0;
  uVar3 = (ulonglong)param_1 % (ulonglong)*(uint *)&this->field_0x10;
  *param_2 = (uint)uVar3;
  if (lVar1 != 0) {
    pCVar2 = *(CNode **)(lVar1 + uVar3 * 8);
    *param_4 = (CNode *)0x0;
    pCVar5 = (CNode *)0x0;
    while (pCVar4 = pCVar2, pCVar4 != (CNode *)0x0) {
      if ((*(ulong *)(pCVar4 + 0x10) == param_1) && (*(ulong *)pCVar4 == param_1)) {
        *param_4 = pCVar5;
        return pCVar4;
      }
      pCVar5 = pCVar4;
      pCVar2 = *(CNode **)(pCVar4 + 8);
    }
  }
  return (CNode *)0x0;
}

// ==========================================================================
// ATL::CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>::NewNode
// Address: 180074cc8   Size: 257 bytes
// Mangled: ?NewNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL::CAtlMap<unsigned long,unsigned long,class ATL::CElementTraits<unsigned
   long>,class ATL::CElementTraits<unsigned long> >::CNode * __ptr64 __cdecl ATL::CAtlMap<unsigned
   long,unsigned long,class ATL::CElementTraits<unsigned long>,class ATL::CElementTraits<unsigned
   long> >::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL::
CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
::NewNode(CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          *this,ulong param_1,uint param_2,uint param_3)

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
  *(ulong *)pCVar3 = param_1;
  *(uint *)(pCVar3 + 0x10) = param_3;
  this->field_0x8 = this->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 8) = *(undefined8 *)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8)
  ;
  *(CNode **)(*(longlong *)this->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)this->field_0x20 < (ulonglong)this->field_0x8) && (*(int *)&this->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ::PickSize((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
                        *)this,this->field_0x8);
    CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
    ::Rehash((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              *)this,uVar4);
  }
  return pCVar3;
}

