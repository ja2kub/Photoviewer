// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>::GetNext
// Address: 18000e7d0   Size: 45 bytes
// Mangled: ?GetNext@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAAEAVString@Base@@AEAPEAU__POSITION@@@Z
// ==========================================================================
/* public: class Base__String & __ptr64 __cdecl ATL__CAtlList<class Base__String,class
   ATL__CElementTraits__classBase_String >::GetNext(struct __POSITION * __ptr64 & __ptr64) __ptr64
    */

String * __thiscall
ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext
          (CAtlList__Base_String_ATL_CElementTraits_Base_String *self,__POSITION **param_1)

{
  __POSITION *p_Var1;
  code *pcVar2;
  String *pSVar3;
  
  p_Var1 = *param_1;
  if (p_Var1 == (__POSITION *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    pSVar3 = (String *)(*pcVar2)();
    return pSVar3;
  }
  *param_1 = *(__POSITION **)p_Var1;
  return (String *)(p_Var1 + 0x10);
}

// ==========================================================================
// ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>::~CAtlList<Base__String,ATL__CElementTraits<Base__String>_>
// Address: 180025fb4   Size: 5 bytes
// Mangled: ??1?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlList<class Base__String,class ATL__CElementTraits__classBase_String
   >::CAtlList__classBase_String_classATL_CElementTraits_classBase_String__dtor_CAtlList__classBase_String_classATL_CElementTraits_classBase_String(void) __ptr64 */

void __thiscall
ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__dtor_CAtlList__Base_String_ATL_CElementTraits_Base_String
          (CAtlList__Base_String_ATL_CElementTraits_Base_String *self)

{
  RemoveAll(self);
  return;
}

// ==========================================================================
// ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>::AddTail
// Address: 18002604c   Size: 45 bytes
// Mangled: ?AddTail@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAPEAU__POSITION@@PEBG@Z
// ==========================================================================
/* public: struct __POSITION * __ptr64 __cdecl ATL__CAtlList<class Base__String,class
   ATL__CElementTraits__classBase_String >::AddTail(unsigned short const * __ptr64) __ptr64 */

__POSITION * __thiscall
ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTail
          (CAtlList__Base_String_ATL_CElementTraits_Base_String *self,ushort *param_1)

{
  CNode *pCVar1;
  CNode *in_R9;
  
  pCVar1 = NewNode(self,param_1,(CNode *)self->field_0x8,in_R9);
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
// ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>::AddTailList
// Address: 180026080   Size: 80 bytes
// Mangled: ?AddTailList@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAXPEBV12@@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class Base__String,class ATL__CElementTraits<class
   Base__String> >::AddTailList(class ATL__CAtlList<class Base__String,class
   ATL__CElementTraits__classBase_String > const * __ptr64) __ptr64 */

void __thiscall
ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__AddTailList
          (CAtlList__Base_String_ATL_CElementTraits_Base_String *self,
          CAtlList__class_Base_String_class_ATL_CElementTraits_class_Base_String *param_1)

{
  code *pcVar1;
  String *pSVar2;
  CAtlList__Base_String_ATL_CElementTraits_Base_String *this_00;
  __POSITION *local_res10 [3];
  
  if (param_1 == (CAtlList__class_Base_String_class_ATL_CElementTraits_class_Base_String *)0x0)
  {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  local_res10[0] = *(__POSITION **)param_1;
  this_00 = self;
  while (local_res10[0] != (__POSITION *)0x0) {
    pSVar2 = GetNext(this_00,local_res10);
    this_00 = self;
    AddTail(self,*(ushort **)pSVar2);
  }
  return;
}

// ==========================================================================
// ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>::NewNode
// Address: 1800260f4   Size: 194 bytes
// Mangled: ?NewNode@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@AEAAPEAVCNode@12@PEBGPEAV312@1@Z
// ==========================================================================
/* private: class ATL__CAtlList<class Base__String,class ATL__CElementTraits__classBase_String
   >::CNode * __ptr64 __cdecl ATL__CAtlList<class Base__String,class ATL__CElementTraits<class
   Base__String> >::NewNode(unsigned short const * __ptr64,class ATL__CAtlList<class
   Base__String,class ATL__CElementTraits__classBase_String >::CNode * __ptr64,class
   ATL__CAtlList__classBase_String_classATL_CElementTraits_classBase_String__CNode *
   __ptr64) __ptr64 */

CNode * __thiscall
ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__NewNode
          (CAtlList__Base_String_ATL_CElementTraits_Base_String *self,ushort *param_1,
          CNode *param_2,CNode *param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  CAtlPlex *pCVar3;
  CNode *pCVar4;
  uint uVar5;
  ulonglong uVar6;
  
  if (self->field_0x20 == 0) {
    pCVar3 = CAtlPlex__Create((CAtlPlex **)&self->field_0x18,(ulonglong)*(uint *)&self->field_0x28,
                              0x18);
    if (pCVar3 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      pCVar4 = (CNode *)(*pcVar2)();
      return pCVar4;
    }
    uVar5 = *(int *)&self->field_0x28 - 1;
    uVar6 = (ulonglong)uVar5;
    pCVar3 = pCVar3 + (uVar6 * 3 + 1) * 8;
    while (-1 < (int)uVar5) {
      *(undefined8 *)pCVar3 = self->field_0x20;
      self->field_0x20 = pCVar3;
      pCVar3 = pCVar3 + -0x18;
      uVar5 = (int)uVar6 - 1;
      uVar6 = (ulonglong)uVar5;
    }
  }
  pCVar4 = (CNode *)self->field_0x20;
  uVar1 = *(undefined8 *)pCVar4;
  Base__String__String((String *)(pCVar4 + 0x10),param_1);
  self->field_0x20 = uVar1;
  *(undefined8 *)pCVar4 = 0;
  *(CNode **)(pCVar4 + 8) = param_2;
  self->field_0x10 = self->field_0x10 + 1;
  return pCVar4;
}

// ==========================================================================
// ATL__CAtlList<Base__String,ATL__CElementTraits<Base__String>_>::RemoveAll
// Address: 180026304   Size: 137 bytes
// Mangled: ?RemoveAll@?$CAtlList@VString@Base@@V?$CElementTraits@VString@Base@@@ATL@@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlList<class Base__String,class ATL__CElementTraits<class
   Base__String> >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll
          (CAtlList__Base_String_ATL_CElementTraits_Base_String *self)

{
  undefined8 *puVar1;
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
    puVar1 = *(undefined8 **)self->pad_0x0;
    if (puVar1 == (undefined8 *)0x0) break;
    *(undefined8 *)self->pad_0x0 = *puVar1;
    CStringData__Release((CStringData *)(puVar1[2] + -0x18));
    *puVar1 = self->field_0x20;
    self->field_0x20 = puVar1;
    puVar1 = &self->field_0x10;
    *puVar1 = *puVar1 + -1;
    if (*puVar1 == 0) {
      RemoveAll(self);
    }
  }
  ATL__BaseAtlThrow(-0x7fffbffb);
  pcVar2 = (code *)swi(3);
  (*pcVar2)();
  return;
}

