// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData::SetCount
// Address: 10004734   Size: 122 bytes
// Mangled: ?SetCount@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct Sqm__SqmSession::StreamEntryWithOwnedData,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamEntryWithOwnedData> >::SetCount(unsigned
   int,int) */

bool __thiscall
ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__SetCount(CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
           *self,uint param_1,int param_2)

{
  bool bVar1;
  uint unaff_ESI;
  StreamEntryWithOwnedData *unaff_EDI;
  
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
      goto LAB_100047a3;
    }
    CallConstructors(unaff_EDI,unaff_ESI);
  }
LAB_100047a3:
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData::RemoveAll
// Address: 100047b4   Size: 57 bytes
// Mangled: ?RemoveAll@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<struct Sqm__SqmSession::StreamEntryWithOwnedData,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamEntryWithOwnedData> >::RemoveAll(void) */

void __thiscall
ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__RemoveAll(CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
            *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_10008d04;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  SetCount(self,0,(int)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData::operator[]
// Address: 100047f8   Size: 32 bytes
// Mangled: ??A?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QAEAAUStreamEntryWithOwnedData@SqmSession@Sqm@@I@Z
// ==========================================================================
/* public: struct Sqm__SqmSession::StreamEntryWithOwnedData & __thiscall ATL__CAtlArray<struct
   Sqm__SqmSession::StreamEntryWithOwnedData,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamEntryWithOwnedData> >::operator[](unsigned int) */

StreamEntryWithOwnedData * __thiscall
ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__operator_index(CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
             *self,uint param_1)

{
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
                    /* WARNING: Subroutine does not return */
    BaseAtlThrow(-0x7ff8ffa9);
  }
  return (StreamEntryWithOwnedData *)(param_1 * 0xc + *(int *)self->pad_0x0);
}

// ==========================================================================
// ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData::GrowBuffer
// Address: 10004dc4   Size: 137 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@AAE_NI@Z
// ==========================================================================
/* private: bool __thiscall ATL__CAtlArray<struct Sqm__SqmSession::StreamEntryWithOwnedData,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamEntryWithOwnedData> >::GrowBuffer(unsigned int)
    */

bool __thiscall
ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__GrowBuffer(CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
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
      iVar2 = o_calloc(param_1,0xc);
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
      iVar2 = o_calloc(param_1,0xc);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0xc,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData::CallConstructors
// Address: 10004e53   Size: 63 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@CGXPAUStreamEntryWithOwnedData@SqmSession@Sqm@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* private: static void __stdcall ATL__CAtlArray<struct
   Sqm__SqmSession::StreamEntryWithOwnedData,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamEntryWithOwnedData> >::CallConstructors(struct
   Sqm__SqmSession::StreamEntryWithOwnedData *,unsigned int) */

void ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__CallConstructors(StreamEntryWithOwnedData *param_1,uint param_2)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  int in_EDX;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 auStack_20 [24];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0;
  uStack_8 = 0x10004e5f;
  puVar5 = auStack_20;
  if (in_EDX != 0) {
    piVar3 = (int *)(in_ECX + 8);
    do {
      pcVar1 = *(code **)(g_stringCRTMgr + 0xc);
      puVar4 = puVar5 + -4;
      *(undefined4 *)(puVar5 + -4) = 0x10004e78;
      Base_Initialize();
      puVar5 = puVar4 + -4;
      *(undefined4 *)(puVar4 + -4) = 0x10004e7f;
      iVar2 = (*pcVar1)();
      *piVar3 = iVar2 + 0x10;
      piVar3 = piVar3 + 3;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  *(undefined4 *)(puVar5 + -4) = 0x10004e91;
  return;
}

// ==========================================================================
// ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData::CallDestructors
// Address: 10004e9d   Size: 34 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@CGXPAUStreamEntryWithOwnedData@SqmSession@Sqm@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<struct
   Sqm__SqmSession::StreamEntryWithOwnedData,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamEntryWithOwnedData> >::CallDestructors(struct
   Sqm__SqmSession::StreamEntryWithOwnedData *,unsigned int) */

void ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__CallDestructors(StreamEntryWithOwnedData *param_1,uint param_2)

{
  int in_ECX;
  int in_EDX;
  int *piVar1;
  
  if (in_EDX != 0) {
    piVar1 = (int *)(in_ECX + 8);
    do {
      CStringData__Release((CStringData *)(*piVar1 + -0x10));
      piVar1 = piVar1 + 3;
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// (void (*)(void))0
// Address: 100058a1   Size: 30 bytes
// Mangled: ??1?$CAtlArray@UStreamEntryWithOwnedData@SqmSession@Sqm@@V?$CElementTraits@UStreamEntryWithOwnedData@SqmSession@Sqm@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct Sqm__SqmSession::StreamEntryWithOwnedData,class
   ATL__CElementTraits<struct Sqm__SqmSession::StreamEntryWithOwnedData> >::dtor_CAtlArray<struct
   Sqm__SqmSession::StreamEntryWithOwnedData,class ATL__CElementTraits<struct
   Sqm__SqmSession::StreamEntryWithOwnedData> >(void) */

void __thiscall
ATL__CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData__dtor_CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData(CAtlArray_Sqm_SqmSession_StreamEntryWithOwnedData_ATL_CElementTraits_Sqm_SqmSession_StreamEntryWithOwnedData
           *self)

{
  StreamEntryWithOwnedData *unaff_ESI;
  uint unaff_retaddr;
  
  if (*(int *)self->pad_0x0 != 0) {
    CallDestructors(unaff_ESI,unaff_retaddr);
    o_free(*(undefined4 *)self->pad_0x0);
  }
  return;
}

