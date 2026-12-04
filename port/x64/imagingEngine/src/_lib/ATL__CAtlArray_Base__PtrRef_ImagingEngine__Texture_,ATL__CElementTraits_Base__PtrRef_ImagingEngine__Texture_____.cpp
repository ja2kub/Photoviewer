// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__PtrRef<ImagingEngine__Texture>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Texture>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Texture>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Texture>_>_>::~CAtlArray<Base__PtrRef<ImagingEngine__Texture>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Texture>_>_>
// Address: 1800a5420   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__PtrRef__class_ImagingEngine_Texture,class
   ATL__CElementTraits__class_Base_PtrRef_class_ImagingEngine_Texture >::~CAtlArray<class
   Base__PtrRef__class_ImagingEngine_Texture,class ATL__CElementTraits<class Base__PtrRef<class
   ImagingEngine__Texture> > >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__dtor_CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
          (CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
           *self)

{
  if (*(PtrRef__ImagingEngine_Texture **)self->pad_0x0 != (PtrRef__ImagingEngine_Texture *)0x0) {
    ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__CallDestructors(*(PtrRef__ImagingEngine_Texture **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Texture>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Texture>_>_>::CallDestructors
// Address: 1800a55b8   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VTexture@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef<class
   ImagingEngine__Texture>,class ATL__CElementTraits<class Base__PtrRef<class
   ImagingEngine__Texture> > >::CallDestructors(class Base__PtrRef__class_ImagingEngine_Texture *
   __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__CallDestructors(PtrRef__ImagingEngine_Texture *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base__PtrRef__ImagingEngine_Texture___scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<ImagingEngine__Texture>,ATL__CElementTraits<Base__PtrRef<ImagingEngine__Texture>_>_>::RemoveAt
// Address: 1800a589c   Size: 148 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<class Base__PtrRef__class_ImagingEngine_Texture,class
   ATL__CElementTraits__class_Base_PtrRef_class_ImagingEngine_Texture >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__RemoveAt(CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
           *self,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  rsize_t _DstSize;
  ulonglong uVar2;
  code *pcVar3;
  errno_t eVar4;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = self->field_0x8, uVar2 < uVar1)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__CallDestructors((PtrRef__ImagingEngine_Texture *)(*(longlong *)self->pad_0x0 + param_1 * 8),1);
  lVar5 = uVar2 - uVar1;
  if (lVar5 != 0) {
    _DstSize = lVar5 * 8;
    eVar4 = memmove_s((void *)(*(longlong *)self->pad_0x0 + param_1 * 8),_DstSize,
                      (void *)(*(longlong *)self->pad_0x0 + uVar1 * 8),_DstSize);
    AtlCrtErrorCheck(eVar4);
  }
  self->field_0x8 = self->field_0x8 + -1;
  return;
}

