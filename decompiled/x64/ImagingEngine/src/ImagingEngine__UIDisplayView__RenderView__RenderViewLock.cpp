// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::UIDisplayView::RenderView::RenderViewLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::RenderViewLock::RenderViewLock
// Address: 180010f94   Size: 30 bytes
// Mangled: ??0RenderViewLock@RenderView@UIDisplayView@ImagingEngine@@QEAA@PEAV123@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::UIDisplayView::RenderView::RenderViewLock::RenderViewLock(class
   ImagingEngine::UIDisplayView::RenderView * __ptr64) __ptr64 */

RenderViewLock * __thiscall
ImagingEngine::UIDisplayView::RenderView::RenderViewLock::RenderViewLock
          (RenderViewLock *this,RenderView *param_1)

{
  bool in_R8B;
  
  ATL::CCritSecLock::CCritSecLock
            ((CCritSecLock *)this,(_RTL_CRITICAL_SECTION *)&param_1->field_0x1b0,in_R8B);
  return this;
}

// ==========================================================================
// ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock
// Address: 1800113f8   Size: 5 bytes
// Mangled: ??1RenderViewLock@RenderView@UIDisplayView@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock(void)
   __ptr64 */

void __thiscall
ImagingEngine::UIDisplayView::RenderView::RenderViewLock::~RenderViewLock(RenderViewLock *this)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)this);
  return;
}

