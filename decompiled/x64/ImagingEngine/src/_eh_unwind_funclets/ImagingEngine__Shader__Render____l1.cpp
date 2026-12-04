// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Shader::Render'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Shader::Render'::__l1::dtor$1
// Address: 18017d618   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Shader::Render'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::Shader::Render'::__l1::dtor$2
// Address: 18017d62a   Size: 47 bytes
// ==========================================================================
void `ImagingEngine::Shader::Render'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  undefined1 auVar1 [16];
  __uint64 _Var2;
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulonglong *)(param_2 + 0x48);
  _Var2 = SUB168(ZEXT816(0x10) * auVar1,0);
  if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
    _Var2 = 0xffffffffffffffff;
  }
  operator_delete__(*(void **)(param_2 + 0x60),_Var2);
  return;
}

// ==========================================================================
// `ImagingEngine::Shader::Render'::__l1::dtor$3
// Address: 18017d660   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Shader::Render'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::TextureSetter::~TextureSetter((TextureSetter *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::Shader::Render'::__l1::dtor$5
// Address: 18017d672   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Shader::Render'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  ImagingEngine::VideoTextureLock::~VideoTextureLock((VideoTextureLock *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::Shader::Render'::__l1::dtor$8
// Address: 18017d684   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Shader::Render'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)(param_2 + 0x60));
  return;
}

