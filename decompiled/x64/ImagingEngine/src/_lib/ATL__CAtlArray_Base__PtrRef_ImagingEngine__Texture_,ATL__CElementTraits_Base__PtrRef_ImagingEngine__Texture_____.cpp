// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>::~CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
// Address: 1800a5420   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Texture>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Texture> > >::~CAtlArray<class
   Base::PtrRef<class ImagingEngine::Texture>,class ATL::CElementTraits<class Base::PtrRef<class
   ImagingEngine::Texture> > >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
::
~CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
          (CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
           *this)

{
  if (*(PtrRef<ImagingEngine::Texture> **)this->pad_0x0 != (PtrRef<ImagingEngine::Texture> *)0x0) {
    CallDestructors(*(PtrRef<ImagingEngine::Texture> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>::CallDestructors
// Address: 1800a55b8   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@VTexture@ImagingEngine@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<class
   ImagingEngine::Texture>,class ATL::CElementTraits<class Base::PtrRef<class
   ImagingEngine::Texture> > >::CallDestructors(class Base::PtrRef<class ImagingEngine::Texture> *
   __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
::CallDestructors(PtrRef<ImagingEngine::Texture> *param_1,__uint64 param_2)

{
  uint uVar1;
  
  uVar1 = (uint)param_2;
  if (param_2 != 0) {
    do {
      Base::PtrRef<ImagingEngine::Texture>::_scalar_deleting_destructor_(param_1,uVar1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>::RemoveAt
// Address: 1800a589c   Size: 148 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@VTexture@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@VTexture@ImagingEngine@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class Base::PtrRef<class ImagingEngine::Texture>,class
   ATL::CElementTraits<class Base::PtrRef<class ImagingEngine::Texture> > >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
::RemoveAt(CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  rsize_t _DstSize;
  ulonglong uVar2;
  code *pcVar3;
  errno_t eVar4;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = this->field_0x8, uVar2 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  CallDestructors((PtrRef<ImagingEngine::Texture> *)(*(longlong *)this->pad_0x0 + param_1 * 8),1);
  lVar5 = uVar2 - uVar1;
  if (lVar5 != 0) {
    _DstSize = lVar5 * 8;
    eVar4 = memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_DstSize,
                      (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_DstSize);
    AtlCrtErrorCheck(eVar4);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

