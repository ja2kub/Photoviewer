// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore__CAlloc
#include "../types.h"

// ==========================================================================
// D3DXCore__CAlloc__CAlloc
// Address: 1800fc7bc   Size: 97 bytes
// Mangled: ??0CAlloc@D3DXCore@@QEAA@II@Z
// ==========================================================================
/* public: __cdecl D3DXCore__CAlloc__CAlloc(unsigned int,unsigned int) __ptr64 */

CAlloc * __thiscall D3DXCore__CAlloc__CAlloc(CAlloc *self,uint param_1,uint param_2)

{
  uint uVar1;
  _SYSTEM_INFO local_38;
  
  *(undefined8 *)self->pad_0x0 = 0;
  local_38.u.dwOemId = 0;
  local_38.dwPageSize = 0;
  local_38.lpMinimumApplicationAddress = (LPVOID)0x0;
  local_38.lpMaximumApplicationAddress = (LPVOID)0x0;
  local_38.dwActiveProcessorMask = 0;
  local_38.dwNumberOfProcessors = 0;
  local_38.dwProcessorType = 0;
  local_38.dwAllocationGranularity = 0;
  local_38.wProcessorLevel = 0;
  local_38.wProcessorRevision = 0;
  GetSystemInfo(&local_38);
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
  uVar1 = local_38.dwPageSize + 0xffff & -local_38.dwPageSize;
  *(uint *)&self->field_0x8 = uVar1;
  *(uint *)&self->field_0x18 = uVar1 + 0xfffff & -uVar1;
  return self;
}

// ==========================================================================
// D3DXCore__CAlloc__dtor_CAlloc
// Address: 1800fc824   Size: 54 bytes
// Mangled: ??1CAlloc@D3DXCore@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXCore__CAlloc__dtor_CAlloc(void) __ptr64 */

void __thiscall D3DXCore__CAlloc__dtor_CAlloc(CAlloc *self)

{
  undefined8 *lpAddress;
  
  lpAddress = *(undefined8 **)self->pad_0x0;
  while (lpAddress != (undefined8 *)0x0) {
    *(undefined8 *)self->pad_0x0 = *lpAddress;
    VirtualFree(lpAddress,0,0x8000);
    lpAddress = *(undefined8 **)self->pad_0x0;
  }
  return;
}

// ==========================================================================
// D3DXCore__CAlloc__Alloc
// Address: 1800fc864   Size: 300 bytes
// Mangled: ?Alloc@CAlloc@D3DXCore@@QEAAPEAEII@Z
// ==========================================================================
/* public: unsigned char * __ptr64 __cdecl D3DXCore__CAlloc__Alloc(unsigned int,unsigned int)
   __ptr64 */

uchar * __thiscall D3DXCore__CAlloc__Alloc(CAlloc *self,uint param_1,uint param_2)

{
  undefined8 *lpAddress;
  LPVOID pvVar1;
  uchar *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar3 = (*(int *)((longlong)&self->field_0x8 + 4) + -1 + param_2 & ~(param_2 - 1)) + param_1;
  if (*(uint *)((longlong)&self->field_0x10 + 4) < uVar3) {
    uVar3 = (param_2 + 7 & ~(param_2 - 1)) + param_1;
    for (uVar4 = *(uint *)&self->field_0x18; uVar4 < uVar3; uVar4 = uVar4 * 2) {
    }
    lpAddress = VirtualAlloc((LPVOID)0x0,(ulonglong)uVar4,0x2000,4);
    if (lpAddress != (undefined8 *)0x0) {
      uVar5 = *(int *)&self->field_0x8 + -1 + uVar3 & -*(int *)&self->field_0x8;
      pvVar1 = VirtualAlloc(lpAddress,(ulonglong)uVar5,0x1000,4);
      if (pvVar1 != (LPVOID)0x0) {
        *lpAddress = *(undefined8 *)self->pad_0x0;
        *(undefined8 **)self->pad_0x0 = lpAddress;
        *(uint *)((longlong)&self->field_0x10 + 4) = uVar4;
        *(uint *)&self->field_0x10 = uVar5;
        goto LAB_1800fc96c;
      }
      VirtualFree(lpAddress,0,0x8000);
    }
LAB_1800fc91a:
    puVar2 = (uchar *)0x0;
  }
  else {
    if (*(uint *)&self->field_0x10 < uVar3) {
      uVar4 = *(int *)&self->field_0x8 + -1 + uVar3 & -*(int *)&self->field_0x8;
      pvVar1 = VirtualAlloc((LPVOID)((ulonglong)*(uint *)&self->field_0x10 +
                                    *(longlong *)self->pad_0x0),
                            (ulonglong)(uVar4 - *(int *)&self->field_0x10),0x1000,4);
      if (pvVar1 == (LPVOID)0x0) goto LAB_1800fc91a;
      *(uint *)&self->field_0x10 = uVar4;
    }
LAB_1800fc96c:
    *(uint *)((longlong)&self->field_0x8 + 4) = uVar3;
    puVar2 = (uchar *)(((ulonglong)uVar3 - (ulonglong)param_1) + *(longlong *)self->pad_0x0);
  }
  return puVar2;
}

