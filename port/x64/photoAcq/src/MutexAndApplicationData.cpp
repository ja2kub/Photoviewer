// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MutexAndApplicationData
#include "../types.h"

// ==========================================================================
// MutexAndApplicationData__dtor_MutexAndApplicationData
// Address: 18000ccf8   Size: 65 bytes
// Mangled: ??1MutexAndApplicationData@@QEAA@XZ
// ==========================================================================
/* public: __cdecl MutexAndApplicationData__dtor_MutexAndApplicationData(void) __ptr64 */

void __thiscall MutexAndApplicationData__dtor_MutexAndApplicationData(MutexAndApplicationData *self)

{
  if ((HANDLE)self->field_0x8 != (HANDLE)0x0) {
    CloseHandle((HANDLE)self->field_0x8);
    self->field_0x8 = 0;
  }
  if (*(HANDLE *)self->pad_0x0 != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)self->pad_0x0);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// MutexAndApplicationData__LockSection
// Address: 180027ce8   Size: 108 bytes
// Mangled: ?LockSection@MutexAndApplicationData@@IEAAJPEAPEAUApplicationInformation@1@@Z
// ==========================================================================
/* protected: long __cdecl MutexAndApplicationData__LockSection(struct
   MutexAndApplicationData__ApplicationInformation * __ptr64 * __ptr64) __ptr64 */

long __thiscall
MutexAndApplicationData__LockSection(MutexAndApplicationData *self,ApplicationInformation **param_1)

{
  long lVar1;
  ApplicationInformation *pAVar2;
  
  *param_1 = (ApplicationInformation *)0x0;
  lVar1 = AcquisitionHelpers__MsgWaitForSingleHandle(*(void **)self->pad_0x0,(ulong)param_1);
  if (-1 < lVar1) {
    pAVar2 = MapViewOfFile((HANDLE)self->field_0x8,0xf001f,0,0,0x204);
    *param_1 = pAVar2;
    if (pAVar2 == (ApplicationInformation *)0x0) {
      lVar1 = AcquisitionHelpers__GetKnownLastError();
    }
  }
  return lVar1;
}

// ==========================================================================
// MutexAndApplicationData__Open
// Address: 180027f64   Size: 304 bytes
// Mangled: ?Open@MutexAndApplicationData@@QEAAJPEBG0PEAUHWND__@@0PEA_N@Z
// ==========================================================================
/* public: long __cdecl MutexAndApplicationData__Open(unsigned short const * __ptr64,unsigned short
   const * __ptr64,struct HWND__ * __ptr64,unsigned short const * __ptr64,bool * __ptr64) __ptr64 */

long __thiscall
MutexAndApplicationData__Open
          (MutexAndApplicationData *self,ushort *param_1,ushort *param_2,HWND__ *param_3,
          ushort *param_4,bool *param_5)

{
  bool *pbVar1;
  long lVar2;
  HANDLE pvVar3;
  ulong uVar4;
  ApplicationInformation *pAVar5;
  
  pbVar1 = param_5;
  uVar4 = 0;
  *param_5 = false;
  pvVar3 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,(LPCWSTR)param_1);
  *(HANDLE *)self->pad_0x0 = pvVar3;
  if (pvVar3 == (HANDLE)0x0) {
    lVar2 = AcquisitionHelpers__GetKnownLastError();
  }
  else {
    lVar2 = AcquisitionHelpers__MsgWaitForSingleHandle(pvVar3,uVar4);
    if (-1 < lVar2) {
      pvVar3 = OpenFileMappingW(0xf001f,0,(LPCWSTR)param_2);
      self->field_0x8 = pvVar3;
      if (pvVar3 == (HANDLE)0x0) {
        *pbVar1 = false;
        pvVar3 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x204,
                                    (LPCWSTR)param_2);
        self->field_0x8 = pvVar3;
        if (pvVar3 == (HANDLE)0x0) {
          lVar2 = AcquisitionHelpers__GetKnownLastError();
        }
        else {
          param_5 = (bool *)0x0;
          lVar2 = LockSection(self,(ApplicationInformation **)&param_5);
          if (-1 < lVar2) {
            *(int *)param_5 = (int)param_3;
            pAVar5 = (ApplicationInformation *)param_5;
            lVar2 = StringCchCopyW((ushort *)(param_5 + 4),0x100,param_4);
            ReleaseSection(self,pAVar5);
          }
        }
      }
      else {
        *pbVar1 = true;
      }
      ReleaseMutex(*(HANDLE *)self->pad_0x0);
    }
  }
  return lVar2;
}

