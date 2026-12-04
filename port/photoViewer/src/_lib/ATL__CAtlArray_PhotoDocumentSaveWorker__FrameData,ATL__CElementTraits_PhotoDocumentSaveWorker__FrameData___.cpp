// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData::SetCount
// Address: 1004cfee   Size: 122 bytes
// Mangled: ?SetCount@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   GhidraMethod_SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__SetCount(CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  FrameData *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
  }
  else {
    if (*(uint *)&self->field_0x8 < param_1) {
      bVar1 = GrowBuffer(self,param_1);
      if (!bVar1) {
        return bVar1;
      }
    }
    else if (param_1 <= *(uint *)(self->pad_0x0 + 4)) {
      if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
        CallDestructors(unaff_EDI,unaff_ESI);
      }
      goto LAB_1004d05d;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_1004d05d:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData::GetAt
// Address: 1004d06e   Size: 33 bytes
// Mangled: ?GetAt@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QAEAAVFrameData@PhotoDocumentSaveWorker@@I@Z
// ==========================================================================
/* public: class PhotoDocumentSaveWorker::FrameData & __thiscall ATL__CAtlArray<class
   PhotoDocumentSaveWorker::FrameData,class ATL__CElementTraits<class
   GhidraMethod_GetAt(unsigned int) */

FrameData * __thiscall
ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GetAt(CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
        *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
  *extraout_ECX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_ECX;
  }
  return (FrameData *)(param_1 * 0x14 + *(int *)self->pad_0x0);
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004d095   Size: 30 bytes
// Mangled: ??1?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   ATL__CElementTraits<class PhotoDocumentSaveWorker::FrameData> >::dtor_CAtlArray<class
   PhotoDocumentSaveWorker::FrameData,class ATL__CElementTraits<class
   PhotoDocumentSaveWorker::FrameData> >(void) */

void __thiscall
ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__dtor_CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData(CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
           *self)

{
  FrameData *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData::GrowBuffer
// Address: 1004d0b9   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   GhidraMethod_GrowBuffer(unsigned int) */

bool __thiscall
ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__GrowBuffer(CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData
             *self,uint param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        param_1 = uVar3;
      }
      iVar2 = o_calloc(param_1,0x14);
      *(int *)self->pad_0x0 = iVar2;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        param_1 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(param_1,0x14);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0x14,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData::CallConstructors
// Address: 1004d148   Size: 32 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CGXPAVFrameData@PhotoDocumentSaveWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   GhidraMethod_CallConstructors(class
   PhotoDocumentSaveWorker::FrameData *,unsigned int) */

void ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallConstructors(FrameData *param_1,uint param_2)

{
  undefined4 *puVar1;
  int in_ECX;
  int in_EDX;
  
  if (in_EDX != 0) {
    puVar1 = (undefined4 *)(in_ECX + 8);
    do {
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      *puVar1 = 0;
      puVar1[1] = 0;
      *(undefined1 *)(puVar1 + 2) = 0;
      in_EDX = in_EDX + -1;
      puVar1 = puVar1 + 5;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData::CallDestructors
// Address: 1004d16e   Size: 30 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VFrameData@PhotoDocumentSaveWorker@@V?$CElementTraits@VFrameData@PhotoDocumentSaveWorker@@@ATL@@@ATL@@CGXPAVFrameData@PhotoDocumentSaveWorker@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class PhotoDocumentSaveWorker::FrameData,class
   GhidraMethod_CallDestructors(class
   PhotoDocumentSaveWorker::FrameData *,unsigned int) */

void ATL__CAtlArray_PhotoDocumentSaveWorker_FrameData_ATL_CElementTraits_PhotoDocumentSaveWorker_FrameData__CallDestructors(FrameData *param_1,uint param_2)

{
  CComPtrBase_IEngine *in_ECX;
  int in_EDX;
  
  for (; in_EDX != 0; in_EDX = in_EDX + -1) {
    CComPtrBase_IEngine__dtor_CComPtrBase_IEngine(in_ECX);
    in_ECX = in_ECX + 0x14;
  }
  return;
}


