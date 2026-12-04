// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<PhotoMediaHandlerCanvas__OverlayInfo,ATL__CElementTraits<PhotoMediaHandlerCanvas__OverlayInfo>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__~CAtlArray<PhotoMediaHandlerCanvas__OverlayInfo,ATL__CElementTraits<PhotoMediaHandlerCanvas__OverlayInfo>_>
// Address: 180059b88   Size: 47 bytes
// Mangled: ??1?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class PhotoMediaHandlerCanvas__OverlayInfo,class
   ATL__CElementTraits__class_PhotoMediaHandlerCanvas_OverlayInfo >::~CAtlArray__class_PhotoMediaHandlerCanvas_OverlayInfo_class_ATL_CElementTraits_class_PhotoMediaHandlerCanvas_OverlayInfo(void) __ptr64 */

void __thiscall
ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__dtor_CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
          (CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
           *self)

{
  if (*(OverlayInfo **)self->pad_0x0 != (OverlayInfo *)0x0) {
    ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallDestructors(*(OverlayInfo **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallConstructors
// Address: 18005a084   Size: 54 bytes
// Mangled: ?CallConstructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CAXPEAVOverlayInfo@PhotoMediaHandlerCanvas@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoMediaHandlerCanvas__OverlayInfo,class
   ATL__CElementTraits__class_PhotoMediaHandlerCanvas_OverlayInfo >::CallConstructors(class
   PhotoMediaHandlerCanvas__OverlayInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallConstructors(OverlayInfo *param_1,__uint64 param_2)

{
  OverlayInfo *pOVar1;
  
  if (param_2 != 0) {
    pOVar1 = param_1 + 0xc;
    do {
      *(undefined8 *)(pOVar1 + -0xc) = 0;
      *(undefined8 *)(pOVar1 + -4) = 0;
      pOVar1 = pOVar1 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallDestructors
// Address: 18005a0c4   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@CAXPEAVOverlayInfo@PhotoMediaHandlerCanvas@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class PhotoMediaHandlerCanvas__OverlayInfo,class
   ATL__CElementTraits__class_PhotoMediaHandlerCanvas_OverlayInfo >::CallDestructors(class
   PhotoMediaHandlerCanvas__OverlayInfo * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallDestructors(OverlayInfo *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)param_1);
      param_1 = param_1 + 0x10;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__GrowBuffer
// Address: 18005b50c   Size: 214 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<class PhotoMediaHandlerCanvas__OverlayInfo,class
   ATL__CElementTraits__class_PhotoMediaHandlerCanvas_OverlayInfo >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__GrowBuffer(CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  void *pvVar3;
  ulonglong uVar4;
  __uint64 _Var5;
  ulonglong uVar6;
  
  uVar1 = self->field_0x10;
  uVar6 = 3;
  if (uVar1 < 3) {
    if (*(longlong *)self->pad_0x0 == 0) {
      if (3 < *(uint *)&self->field_0x18) {
        uVar6 = (ulonglong)*(int *)&self->field_0x18;
      }
      lVar2 = _o_calloc(uVar6,0x10);
      *(longlong *)self->pad_0x0 = lVar2;
      if (lVar2 == 0) {
        return false;
      }
    }
    else {
      uVar4 = (longlong)*(int *)&self->field_0x18;
      if ((longlong)*(int *)&self->field_0x18 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < 3 - uVar1) {
          uVar4 = 3 - uVar1;
        }
      }
      if (3 < uVar1 + uVar4) {
        uVar6 = uVar1 + uVar4;
      }
      pvVar3 = (void *)_o_calloc(uVar6,0x10);
      if (pvVar3 == (void *)0x0) {
        return false;
      }
      _Var5 = self->field_0x8 << 4;
      Checked__memmove_s(pvVar3,_Var5,*(void **)self->pad_0x0,_Var5);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = pvVar3;
    }
    self->field_0x10 = uVar6;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__SetCount
// Address: 18005c428   Size: 118 bytes
// Mangled: ?SetCount@?$CAtlArray@VOverlayInfo@PhotoMediaHandlerCanvas@@V?$CElementTraits@VOverlayInfo@PhotoMediaHandlerCanvas@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<class PhotoMediaHandlerCanvas__OverlayInfo,class
   ATL__CElementTraits__class_PhotoMediaHandlerCanvas_OverlayInfo >::SetCount(unsigned __int64,int)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__SetCount(CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  OverlayInfo *pOVar3;
  
  if ((ulonglong)self->field_0x10 < 3) {
    bVar2 = ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__GrowBuffer(self,param_1);
    if (!bVar2) {
      return bVar2;
    }
    uVar1 = self->field_0x8;
    pOVar3 = (OverlayInfo *)(uVar1 * 0x10 + *(longlong *)self->pad_0x0);
  }
  else {
    uVar1 = self->field_0x8;
    if (2 < uVar1) {
      if (3 < uVar1) {
        ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallDestructors((OverlayInfo *)(*(longlong *)self->pad_0x0 + 0x30),uVar1 - 3);
      }
      goto LAB_18005c48d;
    }
    pOVar3 = (OverlayInfo *)(uVar1 * 0x10 + *(longlong *)self->pad_0x0);
  }
  ATL__CAtlArray__PhotoMediaHandlerCanvas_OverlayInfo_ATL_CElementTraits_PhotoMediaHandlerCanvas_OverlayInfo__CallConstructors(pOVar3,3 - uVar1);
LAB_18005c48d:
  self->field_0x8 = 3;
  return true;
}

