// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<unsigned_long,unsigned_long,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<unsigned_long>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll
// Address: 18002e7dc   Size: 150 bytes
// Mangled: ?RemoveAll@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsigned_long >::RemoveAll(void) __ptr64 */

void __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
            *self)

{
  CNode *pCVar1;
  CNode *pCVar2;
  uint uVar3;
  ulonglong uVar4;
  
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  if ((*(longlong *)self->pad_0x0 != 0) && (uVar4 = 0, *(int *)&self->field_0x10 != 0)) {
    do {
      pCVar2 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar4 * 8);
      while (pCVar2 != (CNode *)0x0) {
        pCVar1 = *(CNode **)(pCVar2 + 8);
        CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreeNode((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                    *)self,pCVar2);
        pCVar2 = pCVar1;
      }
      uVar3 = (int)uVar4 + 1;
      uVar4 = (ulonglong)uVar3;
    } while (uVar3 < *(uint *)&self->field_0x10);
  }
  BasePrivate__Delete(*(void **)self->pad_0x0);
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  if (*(int *)&self->field_0x30 == 0) {
    uVar3 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,0);
    CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                     *)self,uVar3,false);
  }
  CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__FreePlexes((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                *)self);
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + -1;
  return;
}

// ==========================================================================
// ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__operator_index
// Address: 180074a40   Size: 129 bytes
// Mangled: ??A?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@QEAAAEAKK@Z
// ==========================================================================
/* public: unsigned long & __ptr64 __cdecl ATL__CAtlMap<unsigned long,unsigned long,class
   ATL__CElementTraits__unsigned_long,class ATL__CElementTraits__unsigned_long
   >::operator_index(unsigned long) __ptr64 */

ulong * __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__operator_index(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
             *self,ulong param_1)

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
  pCVar3 = ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode(self,param_1,local_res20,local_res18,local_18);
  if (pCVar3 == (CNode *)0x0) {
    if (*(longlong *)self->pad_0x0 == 0) {
      bVar2 = CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__InitHashTable((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                               *)self,*(uint *)&self->field_0x10,true);
      if (!bVar2) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        puVar4 = (ulong *)(((code *)pcVar1))();
        return puVar4;
      }
    }
    pCVar3 = ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__NewNode(self,param_1,local_res20[0],local_res18[0]);
  }
  return (ulong *)(pCVar3 + 4);
}

// ==========================================================================
// ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode
// Address: 180074b78   Size: 71 bytes
// Mangled: ?GetNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEBAPEAVCNode@12@KAEAI0AEAPEAV312@@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsigned_long >::CNode * __ptr64 __cdecl ATL__CAtlMap__unsigned_long_unsigned_long_class_ATL_CElementTraits_unsigned_long_class_ATL_CElementTraits_unsigned_long::GetNode(unsigned long,unsigned int & __ptr64,unsigned int & __ptr64,class
   ATL__CAtlMap__unsigned_long_unsigned_long_class_ATL_CElementTraits_unsigned_long_class_ATL_CElementTraits_unsigned_long::CNode * __ptr64 & __ptr64)const __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__GetNode(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          *self,ulong param_1,uint *param_2,uint *param_3,CNode **param_4)

{
  longlong lVar1;
  CNode *pCVar2;
  ulonglong uVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  *param_3 = param_1;
  lVar1 = *(longlong *)self->pad_0x0;
  uVar3 = (ulonglong)param_1 % (ulonglong)*(uint *)&self->field_0x10;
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
// ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__NewNode
// Address: 180074cc8   Size: 257 bytes
// Mangled: ?NewNode@?$CAtlMap@KKV?$CElementTraits@K@ATL@@V12@@ATL@@AEAAPEAVCNode@12@KII@Z
// ==========================================================================
/* private: class ATL__CAtlMap<unsigned long,unsigned long,class ATL__CElementTraits<unsigned
   long>,class ATL__CElementTraits__unsigned_long >::CNode * __ptr64 __cdecl ATL__CAtlMap__unsigned_long_unsigned_long_class_ATL_CElementTraits_unsigned_long_class_ATL_CElementTraits_unsigned_long::NewNode(unsigned long,unsigned int,unsigned int) __ptr64 */

CNode * __thiscall
ATL__CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__NewNode(CAtlMap__unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
          *self,ulong param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  CAtlPlex *pCVar2;
  CNode *pCVar3;
  uint uVar4;
  ulonglong uVar5;
  
  if (self->field_0x40 == 0) {
    pCVar2 = CAtlPlex__Create((CAtlPlex **)&self->field_0x38,
                              (ulonglong)*(uint *)((longlong)&self->field_0x30 + 4),0x18);
    if (pCVar2 == (CAtlPlex *)0x0) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar1 = (code *)swi(3);
      pCVar3 = (CNode *)(((code *)pcVar1))();
      return pCVar3;
    }
    uVar4 = *(int *)((longlong)&self->field_0x30 + 4) - 1;
    uVar5 = (ulonglong)uVar4;
    pCVar2 = pCVar2 + (uVar5 * 3 + 1) * 8;
    while (-1 < (int)uVar4) {
      *(undefined8 *)(pCVar2 + 8) = self->field_0x40;
      self->field_0x40 = pCVar2;
      pCVar2 = pCVar2 + -0x18;
      uVar4 = (int)uVar5 - 1;
      uVar5 = (ulonglong)uVar4;
    }
  }
  pCVar3 = (CNode *)self->field_0x40;
  if (pCVar3 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CNode *)(((code *)pcVar1))();
    return pCVar3;
  }
  self->field_0x40 = *(undefined8 *)(pCVar3 + 8);
  *(ulong *)pCVar3 = param_1;
  *(uint *)(pCVar3 + 0x10) = param_3;
  self->field_0x8 = self->field_0x8 + 1;
  *(undefined8 *)(pCVar3 + 8) = *(undefined8 *)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8)
  ;
  *(CNode **)(*(longlong *)self->pad_0x0 + (ulonglong)param_2 * 8) = pCVar3;
  if (((ulonglong)self->field_0x20 < (ulonglong)self->field_0x8) && (*(int *)&self->field_0x30 == 0)
     ) {
    uVar4 = CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__PickSize((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
                        *)self,self->field_0x8);
    CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState__Rehash((CAtlMap__ModularWindowCommand_ModularWindow_TaskModelState_TaskState_ATL_CElementTraits_ModularWindowCommand_ATL_CElementTraits_ModularWindow_TaskModelState_TaskState
              *)self,uVar4);
  }
  return pCVar3;
}

