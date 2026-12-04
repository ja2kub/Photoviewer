// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SimpleColorProfileBytes
#include "../types.h"

// ==========================================================================
// ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes
// Address: 180004700   Size: 5 bytes
// Mangled: ??1SimpleColorProfileBytes@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes(void) __ptr64 */

void __thiscall
ImagingEngine::SimpleColorProfileBytes::~SimpleColorProfileBytes(SimpleColorProfileBytes *this)

{
  if (*(void **)this->pad_0x0 != (void *)0x0) {
    BasePrivate::Delete(*(void **)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::SimpleColorProfileBytes::Load
// Address: 180093eec   Size: 259 bytes
// Mangled: ?Load@SimpleColorProfileBytes@ImagingEngine@@QEAAXPEBGK@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::SimpleColorProfileBytes::Load(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

void __thiscall
ImagingEngine::SimpleColorProfileBytes::Load
          (SimpleColorProfileBytes *this,ushort *param_1,ulong param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 local_38;
  ushort *local_30;
  ulong local_28;
  undefined4 local_24;
  
  puVar1 = &this->field_0x8;
  *(undefined4 *)puVar1 = 0;
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)this);
  local_38 = 1;
  local_24 = 0;
  local_30 = param_1;
  local_28 = param_2;
  pvVar4 = ColorProfile::OpenColorProfileW((tagPROFILE *)&local_38);
  if (pvVar4 != (void *)0x0) {
    GetColorProfileFromHandle(pvVar4,0,puVar1);
    uVar2 = *(uint *)puVar1;
    *(undefined4 *)puVar1 = 0;
    if (uVar2 - 1 < 100000) {
      pvVar5 = BasePrivate::New((ulonglong)uVar2,true);
      pvVar6 = *(void **)this->pad_0x0;
      if (pvVar6 != pvVar5) {
        if (pvVar6 != (void *)0x0) {
          BasePrivate::Delete(pvVar6);
        }
        *(void **)this->pad_0x0 = pvVar5;
        pvVar6 = pvVar5;
      }
      *(uint *)puVar1 = uVar2;
      iVar3 = GetColorProfileFromHandle(pvVar4,pvVar6,puVar1);
      if (iVar3 == 0) {
        *(undefined4 *)puVar1 = 0;
        Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
                  ((PtrArray<ImagingEngine::PixelARGB8> *)this);
      }
      CloseColorProfile(pvVar4);
    }
    else {
      CloseColorProfile(pvVar4);
    }
  }
  return;
}

