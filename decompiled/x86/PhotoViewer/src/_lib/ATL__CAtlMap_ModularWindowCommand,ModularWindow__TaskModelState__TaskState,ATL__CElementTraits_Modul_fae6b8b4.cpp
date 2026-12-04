// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::SetAt
// Address: 10061705   Size: 101 bytes
// Mangled: ?SetAt@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QAEPAU__POSITION@@ABW4ModularWindowCommand@@ABW4TaskState@TaskModelState@ModularWindow@@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::SetAt(enum ModularWindowCommand const &,enum ModularWindow::TaskModelState::TaskState const &)
    */

__POSITION * __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::SetAt(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
        *this,ModularWindowCommand *param_1,TaskState *param_2)

{
  bool bVar1;
  CNode *pCVar2;
  CNode *local_10;
  uint local_c;
  uint local_8;
  
  pCVar2 = CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
           ::GetNode((CAtlMap<IUnknown_const*,ATL::CComQIPtr<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>,ATL::CElementTraits<IUnknown_const*>,ATL::CComQIPtrElementTraits<IEaselPhodeoDisplayState,&struct___s_GUID_const__GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444>_>
                      *)this,(IUnknown **)param_1,&local_c,&local_8,&local_10);
  if (pCVar2 == (CNode *)0x0) {
    if (*(int *)this->pad_0x0 == 0) {
      bVar1 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
              ::InitHashTable((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                               *)this,*(uint *)&this->field_0x8,true);
      if (!bVar1) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
    }
    pCVar2 = (CNode *)NewNode(this,param_1,local_c,local_8);
  }
  *(TaskState *)(pCVar2 + 4) = *param_2;
  return (__POSITION *)pCVar2;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::~CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
// Address: 10061770   Size: 161 bytes
// Mangled: ??1?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::~CAtlMap<enum ModularWindowCommand,enum ModularWindow::TaskModelState::TaskState,class
   ATL::CElementTraits<enum ModularWindowCommand>,class ATL::CElementTraits<enum
   ModularWindow::TaskModelState::TaskState> >(void) */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::
~CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
          (CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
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
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  if ((*(int *)this->pad_0x0 != 0) && (uVar4 = 0, *(int *)&this->field_0x8 != 0)) {
    do {
      pCVar3 = *(CNode **)(*(int *)this->pad_0x0 + uVar4 * 4);
      while (pCVar3 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar3 + 8);
        FreeNode(this,pCVar3);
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
    uVar4 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,0);
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::InitHashTable((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                     *)this,uVar4,bVar2);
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
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::NewNode
// Address: 10061941   Size: 167 bytes
// Mangled: ?NewNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AAEPAVCNode@12@ABW4ModularWindowCommand@@II@Z
// ==========================================================================
/* private: class ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::CNode * __thiscall ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::NewNode(enum ModularWindowCommand const &,unsigned int,unsigned int) */

CNode * __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::NewNode(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
          *this,ModularWindowCommand *param_1,uint param_2,uint param_3)

{
  CNode *pCVar1;
  CAtlPlex *pCVar2;
  uint uVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  long lVar5;
  
  if (*(int *)((int)&this->field_0x28 + 4) != 0) goto LAB_1006198e;
  pCVar2 = CAtlPlex::Create((CAtlPlex **)0x10,unaff_EDI,unaff_ESI);
  if (pCVar2 != (CAtlPlex *)0x0) goto LAB_1006196e;
  lVar5 = -0x7ff8fff2;
  while( true ) {
    ATL::BaseAtlThrow(lVar5);
    pCVar2 = extraout_EDX;
LAB_1006196e:
    iVar4 = *(int *)((int)&this->field_0x20 + 4);
    pCVar2 = pCVar2 + iVar4 * 0x10 + -0xc;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)(pCVar2 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
      *(CAtlPlex **)((int)&this->field_0x28 + 4) = pCVar2;
      pCVar2 = pCVar2 + -0x10;
    }
LAB_1006198e:
    pCVar1 = *(CNode **)((int)&this->field_0x28 + 4);
    if (pCVar1 != (CNode *)0x0) break;
    lVar5 = -0x7fffbffb;
  }
  *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(pCVar1 + 8);
  *(ModularWindowCommand *)pCVar1 = *param_1;
  *(uint *)(pCVar1 + 0xc) = param_3;
  iVar4 = *(int *)this->pad_0x0;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  *(undefined4 *)(pCVar1 + 8) = *(undefined4 *)(iVar4 + param_2 * 4);
  *(CNode **)(*(int *)this->pad_0x0 + param_2 * 4) = pCVar1;
  if ((*(uint *)&this->field_0x18 < *(uint *)(this->pad_0x0 + 4)) &&
     (*(int *)&this->field_0x20 == 0)) {
    uVar3 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,*(uint *)(this->pad_0x0 + 4));
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)this,uVar3);
  }
  return pCVar1;
}

// ==========================================================================
// ATL::CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>::FreeNode
// Address: 100619ee   Size: 142 bytes
// Mangled: ?FreeNode@?$CAtlMap@W4ModularWindowCommand@@W4TaskState@TaskModelState@ModularWindow@@V?$CElementTraits@W4ModularWindowCommand@@@ATL@@V?$CElementTraits@W4TaskState@TaskModelState@ModularWindow@@@6@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::FreeNode(class ATL::CAtlMap<enum ModularWindowCommand,enum
   ModularWindow::TaskModelState::TaskState,class ATL::CElementTraits<enum
   ModularWindowCommand>,class ATL::CElementTraits<enum ModularWindow::TaskModelState::TaskState>
   >::CNode *) */

void __thiscall
ATL::
CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
::FreeNode(CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
           *this,CNode *param_1)

{
  CAtlPlex *this_00;
  uint uVar1;
  CNode *extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (CNode *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_ECX;
  }
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)((int)&this->field_0x28 + 4);
  uVar1 = *(int *)(this->pad_0x0 + 4) - 1;
  *(CNode **)((int)&this->field_0x28 + 4) = param_1;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  if ((uVar1 < *(uint *)((int)&this->field_0x18 + 4)) && (*(int *)&this->field_0x20 == 0)) {
    uVar1 = CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
            ::PickSize((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                        *)this,uVar1);
    CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
    ::Rehash((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              *)this,uVar1);
  }
  if (*(int *)(this->pad_0x0 + 4) == 0) {
    this_00 = *(CAtlPlex **)&this->field_0x28;
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
    if (this_00 != (CAtlPlex *)0x0) {
      CAtlPlex::FreeDataChain(this_00);
      *(undefined4 *)&this->field_0x28 = 0;
    }
  }
  ExceptionList = local_10;
  return;
}

