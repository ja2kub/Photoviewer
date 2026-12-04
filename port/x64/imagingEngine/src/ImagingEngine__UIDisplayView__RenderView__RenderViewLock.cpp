// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__UIDisplayView__RenderView__RenderViewLock
#include "../types.h"

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__RenderViewLock__RenderViewLock
// Address: 180010f94   Size: 30 bytes
// Mangled: ??0RenderViewLock@RenderView@UIDisplayView@ImagingEngine@@QEAA@PEAV123@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__UIDisplayView__RenderView__RenderViewLock__RenderViewLock(class
   ImagingEngine__UIDisplayView__RenderView * __ptr64) __ptr64 */

RenderViewLock * __thiscall
ImagingEngine__UIDisplayView__RenderView__RenderViewLock__RenderViewLock
          (RenderViewLock *self,RenderView *param_1)

{
  bool in_R8B;
  
  ATL__CCritSecLock__CCritSecLock
            ((CCritSecLock *)self,(_RTL_CRITICAL_SECTION *)&param_1->field_0x1b0,in_R8B);
  return self;
}

// ==========================================================================
// ImagingEngine__UIDisplayView__RenderView__RenderViewLock__dtor_RenderViewLock
// Address: 1800113f8   Size: 5 bytes
// Mangled: ??1RenderViewLock@RenderView@UIDisplayView@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__UIDisplayView__RenderView__RenderViewLock__dtor_RenderViewLock(void)
   __ptr64 */

void __thiscall
ImagingEngine__UIDisplayView__RenderView__RenderViewLock__dtor_RenderViewLock(RenderViewLock *self)

{
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)self);
  return;
}

