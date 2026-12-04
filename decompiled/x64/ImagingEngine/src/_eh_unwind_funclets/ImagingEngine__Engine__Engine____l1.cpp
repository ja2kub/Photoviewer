// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::Engine::Engine'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$0
// Address: 1801795eb   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrArray<ImagingEngine::Engine::DeviceInfo>::~PtrArray<ImagingEngine::Engine::DeviceInfo>
            ((PtrArray<ImagingEngine::Engine::DeviceInfo> *)(*(longlong *)(param_2 + 0x70) + 8));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$1
// Address: 180179601   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
  ~PtrRef<ImagingEngine::MemoryMappedFilePointer>
            ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)
             (*(longlong *)(param_2 + 0x70) + 0x18));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$2
// Address: 180179617   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::ImagingDevice>::~Ptr<ImagingEngine::ImagingDevice>
            ((Ptr<ImagingEngine::ImagingDevice> *)(*(longlong *)(param_2 + 0x70) + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$3
// Address: 18017962d   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  ImagingEngine::LockableObject::~LockableObject
            ((LockableObject *)(*(longlong *)(param_2 + 0x70) + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$4
// Address: 180179643   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_4(undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::ColorProfileManager>::~Ptr<ImagingEngine::ColorProfileManager>
            ((Ptr<ImagingEngine::ColorProfileManager> *)(*(longlong *)(param_2 + 0x70) + 0x60));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$5
// Address: 180179659   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_5(undefined8 param_1,longlong param_2)

{
  ATL::
  CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
  ::
  ~CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
            ((CAtlMap<unsigned_long,ImagingEngine::Engine::PerThreadSuspensionRecord,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<ImagingEngine::Engine::PerThreadSuspensionRecord>_>
              *)(*(longlong *)(param_2 + 0x70) + 0x68));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$6
// Address: 18017966f   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x78),0x40);
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$7
// Address: 180179693   Size: 32 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_7(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x80),0x18);
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$8
// Address: 1801796ba   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001801796c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$9
// Address: 1801796d3   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_9(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x78),0x60);
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$10
// Address: 1801796f7   Size: 29 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_10(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x78),0x18);
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$11
// Address: 18017971b   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>::
  ~Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>
            (*(Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> **)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$12
// Address: 18017972d   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_12(undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>::
  ~Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS>
            ((Ptr<ImagingEngine::SimpleColorProfileBytes_scRGB_WCS> *)
             (*(longlong *)(param_2 + 0x78) + 8));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::dtor$13
// Address: 180179743   Size: 16 bytes
// ==========================================================================
void `ImagingEngine::Engine::Engine'::__l1::dtor_13(undefined8 param_1,longlong param_2)

{
  Base::Ptr<ImagingEngine::MemoryBlock>::Release
            ((Ptr<ImagingEngine::MemoryBlock> *)(*(longlong *)(param_2 + 0x78) + 0x10));
  return;
}

// ==========================================================================
// `ImagingEngine::Engine::Engine'::__l1::catch$16
// Address: 180179759   Size: 138 bytes
// ==========================================================================
undefined8 `ImagingEngine::Engine::Engine'::__l1::catch_16(undefined8 param_1,longlong param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  if (lVar2 != -0x79ea0fff) {
    lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x30));
    if ((lVar2 != -0x79eafffc) && ((lVar1 >> 0x10 & 0x1fffU) != 0x876)) {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

