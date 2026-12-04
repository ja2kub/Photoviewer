// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String
#include "../../compat.h"

// ==========================================================================
// CAtlList_Base_String_ATL_CElementTraits_Base_String
// Address: 10032ceb   Size: 28 bytes
// Mangled: ??0?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE@I@Z
// ==========================================================================
/* public: __thiscall ATL__CAtlList<class String,class ATL__CElementTraits<class String>
   >CAtlList<class String,class ATL__CElementTraits<class String> >(unsigned int) */

CAtlList_Base_String_ATL_CElementTraits_Base_String * __thiscall__ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__CAtlList_Base_String_ATL_CElementTraits_Base_String(CAtlList_Base_String_ATL_CElementTraits_Base_String *self,uint param_1)

{
  *(undefined4 *)((int)&self->field_0x10 + 4) = 10;
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  return self;
}

// ==========================================================================
// ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTailList
// Address: 10032d0d   Size: 65 bytes
// Mangled: ?AddTailList@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEXPBV12@@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class String,class ATL__CElementTraits<class
   String> >AddTailList(class ATL__CAtlList<class String,class
   ATL__CElementTraits<class String> > const *) */

void __thiscall
ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTailList
          (CAtlList_Base_String_ATL_CElementTraits_Base_String *self,
          CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String *param_1)

{
  CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String *extraout_EAX;
  AcquisitionEvent *pAVar1;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *extraout_ECX;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *this_00;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *extraout_ECX_00;
  CAtlList_Base_String_ATL_CElementTraits_Base_String *local_8;
  
  this_00 = (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)self;
  if (param_1 == (CAtlList_class_Base_String_class_ATL_CElementTraits_class_Base_String *)0x0)
  {
    local_8 = self;
    ATL__BaseAtlThrow(-0x7fffbffb);
    param_1 = extraout_EAX;
    this_00 = extraout_ECX;
  }
  local_8 = *(CAtlList_Base_String_ATL_CElementTraits_Base_String **)param_1;
  while (local_8 != (CAtlList_Base_String_ATL_CElementTraits_Base_String *)0x0) {
    pAVar1 = CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext
                       (this_00,(__POSITION **)&local_8);
    AddTail(self,*(ushort **)pAVar1);
    this_00 = extraout_ECX_00;
  }
  return;
}

// ==========================================================================
// ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlList_Base_String_ATL_CElementTraits_Base_String
// Address: 10032d54   Size: 5 bytes
// Mangled: ??1?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlList<class String,class ATL__CElementTraits<class String>
   >dtor_CAtlList<class String,class ATL__CElementTraits<class String> >(void) */

void __thiscall__ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__dtor_CAtlList_Base_String_ATL_CElementTraits_Base_String(CAtlList_Base_String_ATL_CElementTraits_Base_String *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *pvStack_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  pvStack_10 = ExceptionList;
  ExceptionList = &pvStack_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = pvStack_10;
      return;
    }
    puVar2 = *(undefined4 **)self->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *puVar2;
    CStringData__Release((CStringData *)(puVar2[2] + -0x10));
    *puVar2 = *(undefined4 *)&self->field_0x10;
    puVar1 = &self->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&self->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// NewNode
// Address: 10032d5f   Size: 115 bytes
// Mangled: ?NewNode@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@AAEPAVCNode@12@PBGPAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<class String,class ATL__CElementTraits<class String>
   >CNode * __thiscall ATL__CAtlList<class String,class ATL__CElementTraits<class
   String> >NewNode(unsigned short const *,class ATL__CAtlList<class String,class
   ATL__CElementTraits<class String> >CNode *,class ATL__CAtlList<class String,class
   ATL__CElementTraits<class String> >CNode *) */

CNode * __thiscall
ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__NewNode
          (CAtlList_Base_String_ATL_CElementTraits_Base_String *self,ushort *param_1,
          CNode *param_2,CNode *param_3)

{
  CNode *pCVar1;
  undefined4 uVar2;
  CAtlPlex *pCVar3;
  int iVar4;
  CAtlPlex *extraout_EDX;
  uint unaff_EBX;
  uint unaff_EBP;
  
  if (*(int *)&self->field_0x10 == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)0xc,unaff_EBX,unaff_EBP);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pCVar3 = extraout_EDX;
    }
    iVar4 = *(int *)((int)&self->field_0x10 + 4);
    pCVar3 = pCVar3 + iVar4 * 0xc + -8;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      *(undefined4 *)pCVar3 = *(undefined4 *)&self->field_0x10;
      *(CAtlPlex **)&self->field_0x10 = pCVar3;
      pCVar3 = pCVar3 + -0xc;
    }
  }
  pCVar1 = *(CNode **)&self->field_0x10;
  uVar2 = *(undefined4 *)pCVar1;
  Base_String_String((String *)(pCVar1 + 8),param_1);
  *(undefined4 *)&self->field_0x10 = uVar2;
  *(undefined4 *)pCVar1 = 0;
  *(CNode **)(pCVar1 + 4) = param_2;
  *(int *)&self->field_0x8 = *(int *)&self->field_0x8 + 1;
  return pCVar1;
}

// ==========================================================================
// AddTail
// Address: 10032dd8   Size: 41 bytes
// Mangled: ?AddTail@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEPAU__POSITION@@PBG@Z
// ==========================================================================
/* public: struct __POSITION * __thiscall ATL__CAtlList<class String,class
   ATL__CElementTraits<class String> >AddTail(unsigned short const *) */

__POSITION * __thiscall
ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__AddTail
          (CAtlList_Base_String_ATL_CElementTraits_Base_String *self,ushort *param_1)

{
  CNode *pCVar1;
  
  pCVar1 = NewNode(self,param_1,*(CNode **)(self->pad_0x0 + 4),(CNode *)self);
  if (*(undefined4 **)(self->pad_0x0 + 4) == (undefined4 *)0x0) {
    *(CNode **)self->pad_0x0 = pCVar1;
  }
  else {
    **(undefined4 **)(self->pad_0x0 + 4) = pCVar1;
  }
  *(CNode **)(self->pad_0x0 + 4) = pCVar1;
  return (__POSITION *)pCVar1;
}

// ==========================================================================
// RemoveAll
// Address: 10032e07   Size: 143 bytes
// Mangled: ?RemoveAll@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlList<class String,class ATL__CElementTraits<class
   String> >RemoveAll(void) */

void __thiscall
ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll
          (CAtlList_Base_String_ATL_CElementTraits_Base_String *self)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  CAtlPlex *this_00;
  code *pcVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008ca30;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  while( true ) {
    if (*(int *)&self->field_0x8 == 0) {
      this_00 = *(CAtlPlex **)((int)&self->field_0x8 + 4);
      *(undefined4 *)self->pad_0x0 = 0;
      *(undefined4 *)(self->pad_0x0 + 4) = 0;
      *(undefined4 *)&self->field_0x10 = 0;
      if (this_00 != (CAtlPlex *)0x0) {
        CAtlPlex__FreeDataChain(this_00);
        *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      }
      ExceptionList = local_10;
      return;
    }
    puVar2 = *(undefined4 **)self->pad_0x0;
    if (puVar2 == (undefined4 *)0x0) break;
    *(undefined4 *)self->pad_0x0 = *puVar2;
    CStringData__Release((CStringData *)(puVar2[2] + -0x10));
    *puVar2 = *(undefined4 *)&self->field_0x10;
    puVar1 = &self->field_0x8;
    *(int *)puVar1 = *(int *)puVar1 + -1;
    *(undefined4 **)&self->field_0x10 = puVar2;
    if (*(int *)puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

