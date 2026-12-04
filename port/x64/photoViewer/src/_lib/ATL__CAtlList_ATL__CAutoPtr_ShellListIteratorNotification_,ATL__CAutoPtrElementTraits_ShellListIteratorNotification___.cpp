// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<ATL__CAutoPtr<ShellListIteratorNotification>,ATL__CAutoPtrElementTraits<ShellListIteratorNotification>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__FreeNode
// Address: 180030ca8   Size: 72 bytes
// Mangled: ?FreeNode@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@AEAAXPEAVCNode@12@@Z
// ==========================================================================
/* private: void __cdecl ATL__CAtlList<class ATL__CAutoPtr<class
   ShellListIteratorNotification>,class ATL__CAutoPtrElementTraits__class_ShellListIteratorNotification >::FreeNode(class ATL__CAtlList__class_ATL_CAutoPtr_class_ShellListIteratorNotification_class_ATL_CAutoPtrElementTraits_class_ShellListIteratorNotification::CNode * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__FreeNode(CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
           *self,CNode *param_1)

{
  undefined8 *puVar1;
  
  if (*(ShellListIteratorNotification **)(param_1 + 0x10) != (ShellListIteratorNotification *)0x0) {
    ShellListIteratorNotification___scalar_deleting_destructor_
              (*(ShellListIteratorNotification **)(param_1 + 0x10),(uint)param_1);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)param_1 = self->field_0x20;
  puVar1 = &self->field_0x10;
  *puVar1 = *puVar1 + -1;
  self->field_0x20 = param_1;
  if (*puVar1 == 0) {
    ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__RemoveAll(self);
  }
  return;
}

// ==========================================================================
// ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail
// Address: 18003e4d4   Size: 45 bytes
// Mangled: ?AddTail@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@QEAAPEAU__POSITION@@AEAV?$CAutoPtr@VShellListIteratorNotification@@@2@@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<class ATL__CAutoPtr<class
   ShellListIteratorNotification>,class ATL__CAutoPtrElementTraits__class_ShellListIteratorNotification >::AddTail(class ATL__CAutoPtr__class_ShellListIteratorNotification & __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__AddTail(CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
          *self,CAutoPtr__ShellListIteratorNotification *param_1)

{
  CNode *pCVar1;
  CNode *in_R9;
  
  pCVar1 = ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__NewNode(self,param_1,(CNode *)self->field_0x8,in_R9);
  if ((undefined8 *)self->field_0x8 == (undefined8 *)0x0) {
    *(CNode **)self->pad_0x0 = pCVar1;
  }
  else {
    *(undefined8 *)self->field_0x8 = pCVar1;
  }
  self->field_0x8 = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__NewNode
// Address: 180040cb0   Size: 169 bytes
// Mangled: ?NewNode@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@AEAAPEAVCNode@12@AEAV?$CAutoPtr@VShellListIteratorNotification@@@2@PEAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<class ATL__CAutoPtr__class_ShellListIteratorNotification,class
   ATL__CAutoPtrElementTraits__class_ShellListIteratorNotification >::CNode * __ptr64 __cdecl
   ATL__CAtlList__class_ATL_CAutoPtr_class_ShellListIteratorNotification_class_ATL_CAutoPtrElementTraits_class_ShellListIteratorNotification::NewNode(class
   ATL__CAutoPtr__class_ShellListIteratorNotification & __ptr64,class ATL__CAtlList__class_ATL_CAutoPtr_class_ShellListIteratorNotification_class_ATL_CAutoPtrElementTraits_class_ShellListIteratorNotification::CNode * __ptr64,class ATL__CAtlList__class_ATL_CAutoPtr_class_ShellListIteratorNotification_class_ATL_CAutoPtrElementTraits_class_ShellListIteratorNotification::CNode * __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__NewNode(CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
          *self,CAutoPtr__ShellListIteratorNotification *param_1,CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  code *pcVar3;
  CAtlPlex *pCVar4;
  CNode *pCVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (self->field_0x20 == 0) {
    pCVar4 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x18);
    if (pCVar4 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      pCVar5 = (CNode *)(((code *)pcVar3))();
      return pCVar5;
    }
    uVar6 = *(int *)&self->field_0x28 - 1;
    uVar7 = (ulonglong)uVar6;
    pCVar4 = pCVar4 + (uVar7 * 3 + 1) * 8;
    while (-1 < (int)uVar6) {
      *(undefined8 *)pCVar4 = self->field_0x20;
      self->field_0x20 = pCVar4;
      pCVar4 = pCVar4 + -0x18;
      uVar6 = (int)uVar7 - 1;
      uVar7 = (ulonglong)uVar6;
    }
  }
  pCVar5 = (CNode *)self->field_0x20;
  uVar1 = *(undefined8 *)param_1;
  uVar2 = *(undefined8 *)pCVar5;
  *(undefined8 *)param_1 = 0;
  *(undefined8 *)(pCVar5 + 0x10) = uVar1;
  self->field_0x20 = uVar2;
  *(undefined8 *)pCVar5 = 0;
  *(CNode **)(pCVar5 + 8) = param_2;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar5;
}

// ==========================================================================
// ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__RemoveAll
// Address: 1800421c0   Size: 97 bytes
// Mangled: ?RemoveAll@?$CAtlList@V?$CAutoPtr@VShellListIteratorNotification@@@ATL@@V?$CAutoPtrElementTraits@VShellListIteratorNotification@@@2@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class ATL__CAutoPtr__class_ShellListIteratorNotification,class
   ATL__CAutoPtrElementTraits__class_ShellListIteratorNotification >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__RemoveAll(CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification
            *self)

{
  CNode *pCVar1;
  code *pcVar2;
  
  while( true ) {
    if (self->field_0x10 == 0) {
      *(undefined8 *)self->pad_0x0 = 0;
      self->field_0x8 = 0;
      self->field_0x20 = 0;
      if ((CAtlPlex *)self->field_0x18 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain((CAtlPlex *)self->field_0x18);
        self->field_0x18 = 0;
      }
      return;
    }
    pCVar1 = *(CNode **)self->pad_0x0;
    if (pCVar1 == (CNode *)0x0) break;
    *(undefined8 *)self->pad_0x0 = *(undefined8 *)pCVar1;
    ATL__CAtlList__ATL_CAutoPtr_ShellListIteratorNotification_ATL_CAutoPtrElementTraits_ShellListIteratorNotification__FreeNode(self,pCVar1);
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (((code *)pcVar2))();
  return;
}

