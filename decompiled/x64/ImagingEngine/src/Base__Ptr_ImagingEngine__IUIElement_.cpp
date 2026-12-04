// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ImagingEngine::IUIElement>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ImagingEngine::IUIElement>::`scalar_deleting_destructor'
// Address: 18005ece4   Size: 40 bytes
// Mangled: ??_G?$Ptr@UIUIElement@ImagingEngine@@@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base::Ptr<struct ImagingEngine::IUIElement>::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
Base::Ptr<ImagingEngine::IUIElement>::_scalar_deleting_destructor_
          (Ptr<ImagingEngine::IUIElement> *this,uint param_1)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,8);
    *(undefined8 *)this = 0;
  }
  return this;
}

// ==========================================================================
// Base::Ptr<ImagingEngine::IUIElement>::Attach
// Address: 18005ee20   Size: 53 bytes
// Mangled: ?Attach@?$Ptr@UIUIElement@ImagingEngine@@@Base@@QEAAXPEAUIUIElement@ImagingEngine@@@Z
// ==========================================================================
/* public: void __cdecl Base::Ptr<struct ImagingEngine::IUIElement>::Attach(struct
   ImagingEngine::IUIElement * __ptr64) __ptr64 */

void __thiscall
Base::Ptr<ImagingEngine::IUIElement>::Attach
          (Ptr<ImagingEngine::IUIElement> *this,IUIElement *param_1)

{
  IUIElement *pIVar1;
  
  pIVar1 = *(IUIElement **)this;
  if (pIVar1 != param_1) {
    if (pIVar1 != (IUIElement *)0x0) {
      operator_delete__(pIVar1,8);
    }
    *(IUIElement **)this = param_1;
  }
  return;
}

