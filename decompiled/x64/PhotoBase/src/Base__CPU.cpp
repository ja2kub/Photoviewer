// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::CPU
#include "../types.h"

// ==========================================================================
// Base::CPU::GetProcessorCaps
// Address: 1800025d0   Size: 26 bytes
// Mangled: ?GetProcessorCaps@CPU@Base@@YAXAEATCPUCaps@12@@Z
// ==========================================================================
/* void __cdecl Base::CPU::GetProcessorCaps(union Base::CPU::CPUCaps & __ptr64) */

void __cdecl Base::CPU::GetProcessorCaps(CPUCaps *param_1)

{
                    /* 0x25d0  36  ?GetProcessorCaps@CPU@Base@@YAXAEATCPUCaps@12@@Z */
  *(undefined4 *)param_1 = DAT_18000d850;
  return;
}

// ==========================================================================
// Base::CPU::GetProcessorCount
// Address: 180002600   Size: 47 bytes
// Mangled: ?GetProcessorCount@CPU@Base@@YAHXZ
// ==========================================================================
/* int __cdecl Base::CPU::GetProcessorCount(void) */

int __cdecl Base::CPU::GetProcessorCount(void)

{
  _SYSTEM_INFO local_38;
  
                    /* 0x2600  37  ?GetProcessorCount@CPU@Base@@YAHXZ */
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
  return local_38.dwNumberOfProcessors;
}

