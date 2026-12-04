// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>::AddTail
// Address: 100262e2   Size: 131 bytes
// Mangled: ?AddTail@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@QAEPAU__POSITION@@AAV?$CAutoPtr@VShellListIteratorNotification@@@2@@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL::CAtlList<class ATL::CAutoPtr<class
   ShellListIteratorNotification>,class ATL::CAutoPtrElementTraits<class
   ShellListIteratorNotification> >::AddTail(class ATL::CAutoPtr<class
   ShellListIteratorNotification> &) */

__POSITION * __thiscall
ATL::
CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
::AddTail(CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
          *this,CAutoPtr<ShellListIteratorNotification> *param_1)

{
  undefined4 uVar1;
  __POSITION *p_Var2;
  undefined4 uVar3;
  undefined4 uVar4;
  CAtlPlex *pCVar5;
  int iVar6;
  CAtlPlex *extraout_EDX;
  uint unaff_ESI;
  uint unaff_EDI;
  
  uVar1 = *(undefined4 *)(this->pad_0x0 + 4);
  if (*(int *)&this->field_0x10 == 0) {
    pCVar5 = CAtlPlex::Create((CAtlPlex **)0xc,unaff_EDI,unaff_ESI);
    if (pCVar5 == (CAtlPlex *)0x0) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pCVar5 = extraout_EDX;
    }
    iVar6 = *(int *)((int)&this->field_0x10 + 4);
    pCVar5 = pCVar5 + iVar6 * 0xc + -8;
    while (iVar6 = iVar6 + -1, -1 < iVar6) {
      *(undefined4 *)pCVar5 = *(undefined4 *)&this->field_0x10;
      *(CAtlPlex **)&this->field_0x10 = pCVar5;
      pCVar5 = pCVar5 + -0xc;
    }
  }
  p_Var2 = *(__POSITION **)&this->field_0x10;
  uVar3 = *(undefined4 *)p_Var2;
  uVar4 = *(undefined4 *)param_1;
  *(undefined4 *)param_1 = 0;
  *(undefined4 *)(p_Var2 + 8) = uVar4;
  *(undefined4 *)&this->field_0x10 = uVar3;
  *(undefined4 *)p_Var2 = 0;
  *(undefined4 *)(p_Var2 + 4) = uVar1;
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  if (*(undefined4 **)(this->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(__POSITION **)this->pad_0x0 = p_Var2;
  }
  else {
    **(undefined4 **)(this->pad_0x0 + 4) = p_Var2;
  }
  *(__POSITION **)(this->pad_0x0 + 4) = p_Var2;
  return p_Var2;
}

// ==========================================================================
// ATL::CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>::RemoveAt
// Address: 1002636b   Size: 114 bytes
// Mangled: ?RemoveAt@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@QAEXPAU__POSITION@@@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class ATL::CAutoPtr<class
   ShellListIteratorNotification>,class ATL::CAutoPtrElementTraits<class
   ShellListIteratorNotification> >::RemoveAt(struct __POSITION *) */

void __thiscall
ATL::
CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
::RemoveAt(CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
           *this,__POSITION *param_1)

{
  CNode *extraout_EDX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1 == (__POSITION *)0x0) {
    ATL::BaseAtlThrow(-0x7fffbffb);
    param_1 = (__POSITION *)extraout_EDX;
  }
  if (param_1 == (__POSITION *)*(CNode **)this->pad_0x0) {
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  }
  else {
    **(undefined4 **)(param_1 + 4) = *(undefined4 *)param_1;
  }
  if (param_1 == (__POSITION *)*(CNode **)(this->pad_0x0 + 4)) {
    *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  }
  else {
    *(undefined4 *)(*(int *)param_1 + 4) = *(undefined4 *)(param_1 + 4);
  }
  FreeNode(this,(CNode *)param_1);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL::CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>::RemoveAll
// Address: 10027b88   Size: 117 bytes
// Mangled: ?RemoveAll@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlList<class ATL::CAutoPtr<class
   ShellListIteratorNotification>,class ATL::CAutoPtrElementTraits<class
   ShellListIteratorNotification> >::RemoveAll(void) */

void __thiscall
ATL::
CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
::RemoveAll(CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
            *this)

{
  CNode *pCVar1;
  CAtlPlex *this_00;
  code *pcVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(int *)&this->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&this->field_0x8 + 4);
      *(undefined4 *)this->pad_0x0 = 0;
      *(undefined4 *)(this->pad_0x0 + 4) = 0;
      *(undefined4 *)&this->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex::FreeDataChain(this_00);
        *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    pCVar1 = *(CNode **)this->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined4 *)this->pad_0x0 = *(undefined4 *)pCVar1;
    FreeNode(this,pCVar1);
  }
  ATL::BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

// ==========================================================================
// ATL::CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>::FreeNode
// Address: 10027c08   Size: 47 bytes
// Mangled: ?FreeNode@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@AAEXPAVCNode@12@@Z
// ==========================================================================
/* private: void __thiscall ATL::CAtlList<class ATL::CAutoPtr<class
   ShellListIteratorNotification>,class ATL::CAutoPtrElementTraits<class
   ShellListIteratorNotification> >::FreeNode(class ATL::CAtlList<class ATL::CAutoPtr<class
   ShellListIteratorNotification>,class ATL::CAutoPtrElementTraits<class
   ShellListIteratorNotification> >::CNode *) */

void __thiscall
ATL::
CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
::FreeNode(CAtlList<ATL::CAutoPtr<ShellListIteratorNotification>,ATL::CAutoPtrElementTraits<ShellListIteratorNotification>_>
           *this,CNode *param_1)

{
  undefined8 *puVar1;
  
  CAutoPtr<ShellListIteratorNotification>::~CAutoPtr<ShellListIteratorNotification>
            ((CAutoPtr<ShellListIteratorNotification> *)(param_1 + 8));
  *(undefined4 *)param_1 = *(undefined4 *)&this->field_0x10;
  puVar1 = &this->field_0x8;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  *(CNode **)&this->field_0x10 = param_1;
  if (*(int *)puVar1 == 0) {
    RemoveAll(this);
  }
  return;
}

