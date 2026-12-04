// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SimpleColorProfileBytes
#include "../types.h"

// ==========================================================================
// ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes
// Address: 180004700   Size: 5 bytes
// Mangled: ??1SimpleColorProfileBytes@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes(void) __ptr64 */

void __thiscall
ImagingEngine__SimpleColorProfileBytes__dtor_SimpleColorProfileBytes(SimpleColorProfileBytes *self)

{
  if (*(void **)self->pad_0x0 != (void *)0x0) {
    BasePrivate__Delete(*(void **)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__SimpleColorProfileBytes__Load
// Address: 180093eec   Size: 259 bytes
// Mangled: ?Load@SimpleColorProfileBytes@ImagingEngine@@QEAAXPEBGK@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__SimpleColorProfileBytes__Load(unsigned short const *
   __ptr64,unsigned long) __ptr64 */

void __thiscall
ImagingEngine__SimpleColorProfileBytes__Load
          (SimpleColorProfileBytes *self,ushort *param_1,ulong param_2)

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
  
  puVar1 = &self->field_0x8;
  *(undefined4 *)puVar1 = 0;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)self);
  struct { DWORD dwType; DWORD pad; void *pProfileData; DWORD cbDataSize; DWORD pad2; } prof = { 1, 0, param_1, param_2, 0 };
  pvVar4 = ImagingEngine__ColorProfile__OpenColorProfileW((tagPROFILE *)&prof);
  if (pvVar4 != (void *)0x0) {
    GetColorProfileFromHandle(pvVar4,0,puVar1);
    uVar2 = *(uint *)puVar1;
    *(undefined4 *)puVar1 = 0;
    if (uVar2 - 1 < 100000) {
      pvVar5 = BasePrivate__New((ulonglong)uVar2,true);
      pvVar6 = *(void **)self->pad_0x0;
      if (pvVar6 != pvVar5) {
        if (pvVar6 != (void *)0x0) {
          BasePrivate__Delete(pvVar6);
        }
        *(void **)self->pad_0x0 = pvVar5;
        pvVar6 = pvVar5;
      }
      *(uint *)puVar1 = uVar2;
      iVar3 = GetColorProfileFromHandle(pvVar4,pvVar6,puVar1);
      if (iVar3 == 0) {
        *(undefined4 *)puVar1 = 0;
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)self);
      }
      CloseColorProfile(pvVar4);
    }
    else {
      CloseColorProfile(pvVar4);
    }
  }
  return;
}

