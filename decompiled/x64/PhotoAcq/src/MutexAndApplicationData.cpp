// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MutexAndApplicationData
#include "../types.h"

// ==========================================================================
// MutexAndApplicationData::~MutexAndApplicationData
// Address: 18000ccf8   Size: 65 bytes
// Mangled: ??1MutexAndApplicationData@@QEAA@XZ
// ==========================================================================
/* public: __cdecl MutexAndApplicationData::~MutexAndApplicationData(void) __ptr64 */

void __thiscall MutexAndApplicationData::~MutexAndApplicationData(MutexAndApplicationData *this)

{
  if ((HANDLE)this->field_0x8 != (HANDLE)0x0) {
    CloseHandle((HANDLE)this->field_0x8);
    this->field_0x8 = 0;
  }
  if (*(HANDLE *)this->pad_0x0 != (HANDLE)0x0) {
    CloseHandle(*(HANDLE *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0;
  }
  return;
}

// ==========================================================================
// MutexAndApplicationData::LockSection
// Address: 180027ce8   Size: 108 bytes
// Mangled: ?LockSection@MutexAndApplicationData@@IEAAJPEAPEAUApplicationInformation@1@@Z
// ==========================================================================
/* protected: long __cdecl MutexAndApplicationData::LockSection(struct
   MutexAndApplicationData::ApplicationInformation * __ptr64 * __ptr64) __ptr64 */

long __thiscall
MutexAndApplicationData::LockSection(MutexAndApplicationData *this,ApplicationInformation **param_1)

{
  long lVar1;
  ApplicationInformation *pAVar2;
  
  *param_1 = (ApplicationInformation *)0x0;
  lVar1 = AcquisitionHelpers::MsgWaitForSingleHandle(*(void **)this->pad_0x0,(ulong)param_1);
  if (-1 < lVar1) {
    pAVar2 = MapViewOfFile((HANDLE)this->field_0x8,0xf001f,0,0,0x204);
    *param_1 = pAVar2;
    if (pAVar2 == (ApplicationInformation *)0x0) {
      lVar1 = AcquisitionHelpers::GetKnownLastError();
    }
  }
  return lVar1;
}

// ==========================================================================
// MutexAndApplicationData::Open
// Address: 180027f64   Size: 304 bytes
// Mangled: ?Open@MutexAndApplicationData@@QEAAJPEBG0PEAUHWND__@@0PEA_N@Z
// ==========================================================================
/* public: long __cdecl MutexAndApplicationData::Open(unsigned short const * __ptr64,unsigned short
   const * __ptr64,struct HWND__ * __ptr64,unsigned short const * __ptr64,bool * __ptr64) __ptr64 */

long __thiscall
MutexAndApplicationData::Open
          (MutexAndApplicationData *this,ushort *param_1,ushort *param_2,HWND__ *param_3,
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
  *(HANDLE *)this->pad_0x0 = pvVar3;
  if (pvVar3 == (HANDLE)0x0) {
    lVar2 = AcquisitionHelpers::GetKnownLastError();
  }
  else {
    lVar2 = AcquisitionHelpers::MsgWaitForSingleHandle(pvVar3,uVar4);
    if (-1 < lVar2) {
      pvVar3 = OpenFileMappingW(0xf001f,0,(LPCWSTR)param_2);
      this->field_0x8 = pvVar3;
      if (pvVar3 == (HANDLE)0x0) {
        *pbVar1 = false;
        pvVar3 = CreateFileMappingW((HANDLE)0xffffffffffffffff,(LPSECURITY_ATTRIBUTES)0x0,4,0,0x204,
                                    (LPCWSTR)param_2);
        this->field_0x8 = pvVar3;
        if (pvVar3 == (HANDLE)0x0) {
          lVar2 = AcquisitionHelpers::GetKnownLastError();
        }
        else {
          param_5 = (bool *)0x0;
          lVar2 = LockSection(this,(ApplicationInformation **)&param_5);
          if (-1 < lVar2) {
            *(int *)param_5 = (int)param_3;
            pAVar5 = (ApplicationInformation *)param_5;
            lVar2 = StringCchCopyW((ushort *)(param_5 + 4),0x100,param_4);
            ReleaseSection(this,pAVar5);
          }
        }
      }
      else {
        *pbVar1 = true;
      }
      ReleaseMutex(*(HANDLE *)this->pad_0x0);
    }
  }
  return lVar2;
}

// ==========================================================================
// MutexAndApplicationData::ReleaseSection
// Address: 180028234   Size: 39 bytes
// Mangled: ?ReleaseSection@MutexAndApplicationData@@IEAAXPEAUApplicationInformation@1@@Z
// ==========================================================================
/* protected: void __cdecl MutexAndApplicationData::ReleaseSection(struct
   MutexAndApplicationData::ApplicationInformation * __ptr64) __ptr64 */

void __thiscall
MutexAndApplicationData::ReleaseSection
          (MutexAndApplicationData *this,ApplicationInformation *param_1)

{
  UnmapViewOfFile(param_1);
                    /* WARNING: Could not recover jumptable at 0x000180028254. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseMutex(*(HANDLE *)this->pad_0x0);
  return;
}

