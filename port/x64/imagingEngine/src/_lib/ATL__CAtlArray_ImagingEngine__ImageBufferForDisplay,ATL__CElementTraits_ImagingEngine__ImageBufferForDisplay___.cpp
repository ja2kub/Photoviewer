// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::~CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>
// Address: 180016c94   Size: 47 bytes
// Mangled: ??1?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<struct ImagingEngine__ImageBufferForDisplay,class
   ATL__CElementTraits__struct_ImagingEngine_ImageBufferForDisplay >::~CAtlArray<struct
   ImagingEngine__ImageBufferForDisplay,class ATL__CElementTraits<struct
   ImagingEngine__ImageBufferForDisplay> >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__dtor_CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
          (CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
           *self)

{
  if (*(ImageBufferForDisplay **)self->pad_0x0 != (ImageBufferForDisplay *)0x0) {
    ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallDestructors(*(ImageBufferForDisplay **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::Add
// Address: 180016fd0   Size: 113 bytes
// Mangled: ?Add@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@QEAA_KAEBUImageBufferForDisplay@ImagingEngine@@@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl ATL__CAtlArray<struct ImagingEngine__ImageBufferForDisplay,class
   ATL__CElementTraits__struct_ImagingEngine_ImageBufferForDisplay >::Add(struct
   ImagingEngine__ImageBufferForDisplay const & __ptr64) __ptr64 */

__uint64 __thiscall
ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__Add(CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
      *self,ImageBufferForDisplay *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  __uint64 _Var4;
  undefined1 *puVar5;
  
  uVar1 = self->field_0x8;
  if ((ulonglong)self->field_0x10 <= uVar1) {
    bVar3 = ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__GrowBuffer(self,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      _Var4 = (*pcVar2)();
      return _Var4;
    }
  }
  puVar5 = (undefined1 *)(uVar1 * 0x10 + *(longlong *)self->pad_0x0);
  *puVar5 = param_1->pad_0x0[0];
  Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
            ((PtrRef__ImagingEngine_Node *)(puVar5 + 8),
             (PtrRef__ImagingEngine_ImageBuffer *)&param_1->field_0x8);
  self->field_0x8 = self->field_0x8 + 1;
  return uVar1;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::CallConstructors
// Address: 180017078   Size: 47 bytes
// Mangled: ?CallConstructors@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@CAXPEAUImageBufferForDisplay@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct ImagingEngine__ImageBufferForDisplay,class
   ATL__CElementTraits__struct_ImagingEngine_ImageBufferForDisplay >::CallConstructors(struct
   ImagingEngine__ImageBufferForDisplay * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallConstructors(ImageBufferForDisplay *param_1,__uint64 param_2)

{
  for (; param_2 != 0; param_2 = param_2 - 1) {
    param_1->pad_0x0[0] = 0;
    param_1->field_0x8 = 0;
    param_1 = param_1 + 1;
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::CallDestructors
// Address: 1800170b0   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@CAXPEAUImageBufferForDisplay@ImagingEngine@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<struct ImagingEngine__ImageBufferForDisplay,class
   ATL__CElementTraits__struct_ImagingEngine_ImageBufferForDisplay >::CallDestructors(struct
   ImagingEngine__ImageBufferForDisplay * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallDestructors(ImageBufferForDisplay *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      ImagingEngine__ImageBufferForDisplay___scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 1;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::GrowBuffer
// Address: 18001756c   Size: 217 bytes
// Mangled: ?GrowBuffer@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@AEAA_N_K@Z
// ==========================================================================
/* private: bool __cdecl ATL__CAtlArray<struct ImagingEngine__ImageBufferForDisplay,class
   ATL__CElementTraits__struct_ImagingEngine_ImageBufferForDisplay >::GrowBuffer(unsigned __int64)
   __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__GrowBuffer(CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
             *self,__uint64 param_1)

{
  ulonglong uVar1;
  errno_t eVar2;
  longlong lVar3;
  void *_Dst;
  ulonglong uVar4;
  rsize_t _DstSize;
  
  uVar1 = self->field_0x10;
  if (uVar1 < param_1) {
    uVar4 = (ulonglong)*(int *)&self->field_0x18;
    if (*(longlong *)self->pad_0x0 == 0) {
      if (param_1 < uVar4) {
        param_1 = uVar4;
      }
      lVar3 = _o_calloc(param_1,0x10);
      *(longlong *)self->pad_0x0 = lVar3;
      if (lVar3 == 0) {
        return false;
      }
    }
    else {
      if (uVar4 == 0) {
        uVar4 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar4 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar4) {
        param_1 = uVar1 + uVar4;
      }
      _Dst = (void *)_o_calloc(param_1,0x10);
      if (_Dst == (void *)0x0) {
        return false;
      }
      _DstSize = self->field_0x8 << 4;
      eVar2 = memmove_s(_Dst,_DstSize,*(void **)self->pad_0x0,_DstSize);
      AtlCrtErrorCheck(eVar2);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(void **)self->pad_0x0 = _Dst;
    }
    self->field_0x10 = param_1;
  }
  return true;
}

// ==========================================================================
// ATL__CAtlArray<ImagingEngine__ImageBufferForDisplay,ATL__CElementTraits<ImagingEngine__ImageBufferForDisplay>_>::SetCount
// Address: 180017d00   Size: 180 bytes
// Mangled: ?SetCount@?$CAtlArray@UImageBufferForDisplay@ImagingEngine@@V?$CElementTraits@UImageBufferForDisplay@ImagingEngine@@@ATL@@@ATL@@QEAA_N_KH@Z
// ==========================================================================
/* public: bool __cdecl ATL__CAtlArray<struct ImagingEngine__ImageBufferForDisplay,class
   ATL__CElementTraits__struct_ImagingEngine_ImageBufferForDisplay >::SetCount(unsigned
   __int64,int) __ptr64 */

bool __thiscall
ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__SetCount(CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay
           *self,__uint64 param_1,int param_2)

{
  ulonglong uVar1;
  bool bVar2;
  ImageBufferForDisplay *pIVar3;
  
  if (param_1 == 0) {
    if (*(longlong *)self->pad_0x0 != 0) {
      ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallDestructors(*(ImageBufferForDisplay **)self->pad_0x0,self->field_0x8);
      _o_free(*(undefined8 *)self->pad_0x0);
      *(undefined8 *)self->pad_0x0 = 0;
    }
    self->field_0x10 = 0;
    param_1 = 0;
  }
  else {
    if ((ulonglong)self->field_0x10 < param_1) {
      bVar2 = ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__GrowBuffer(self,param_1);
      if (!bVar2) {
        return bVar2;
      }
      uVar1 = self->field_0x8;
      pIVar3 = (ImageBufferForDisplay *)(uVar1 * 0x10 + *(longlong *)self->pad_0x0);
    }
    else {
      uVar1 = self->field_0x8;
      if (param_1 <= uVar1) {
        if (param_1 < uVar1) {
          ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallDestructors((ImageBufferForDisplay *)(param_1 * 0x10 + *(longlong *)self->pad_0x0),
                          uVar1 - param_1);
        }
        goto LAB_180017d9e;
      }
      pIVar3 = (ImageBufferForDisplay *)(uVar1 * 0x10 + *(longlong *)self->pad_0x0);
    }
    ATL__CAtlArray__ImagingEngine_ImageBufferForDisplay_ATL_CElementTraits_ImagingEngine_ImageBufferForDisplay__CallConstructors(pIVar3,param_1 - uVar1);
  }
LAB_180017d9e:
  self->field_0x8 = param_1;
  return true;
}

