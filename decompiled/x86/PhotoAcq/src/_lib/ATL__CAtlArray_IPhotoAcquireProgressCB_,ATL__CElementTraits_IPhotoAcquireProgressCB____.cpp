// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::Add
// Address: 10035901   Size: 62 bytes
// Mangled: ?Add@?$CAtlArray@PAUIPhotoAcquireProgressCB@@V?$CElementTraits@PAUIPhotoAcquireProgressCB@@@ATL@@@ATL@@QAEIABQAUIPhotoAcquireProgressCB@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<struct IPhotoAcquireProgressCB *,class
   ATL::CElementTraits<struct IPhotoAcquireProgressCB *> >::Add(struct IPhotoAcquireProgressCB *
   const &) */

uint __thiscall
ATL::CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_>::Add
          (CAtlArray<IPhotoAcquireProgressCB*,ATL::CElementTraits<IPhotoAcquireProgressCB*>_> *this,
          IPhotoAcquireProgressCB **param_1)

{
  uint uVar1;
  bool bVar2;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar2 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                          *)this,uVar1 + 1);
    if (!bVar2) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  *(IPhotoAcquireProgressCB **)(*(int *)this->pad_0x0 + uVar1 * 4) = *param_1;
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

