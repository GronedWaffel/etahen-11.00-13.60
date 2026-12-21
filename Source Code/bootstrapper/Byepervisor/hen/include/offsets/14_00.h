#ifndef OFFSETS_14_00_H
#define OFFSETS_14_00_H

// PS5 firmware 14.00 kernel symbol offsets (TEXT_BASE-relative)
// Sources:
//   [K] = kstuff-ng src/core/offsets/14_00.h (exact, converted: etaHEN = 0xCE0000 + kstuff_val)
//   [S] = ps5-payload-dev SDK kernel.c case 0x14000000
//   [F] = function_map_14.22.csv (14.00 and 14.22 share SDK case, text layout same)
//   [D] = derived from known offset deltas (may need live verification)

uint64_t g_sym_map_1400[] = {
    0x0CE0000,          // KERNEL_SYM_TEXT_END [S] SDK kernel.c line 572
    0x3B79294,          // KERNEL_SYM_DMPML4I [V] verified from kernel dump: kdata+0x2E99294 = 0x170
    0x3B79298,          // KERNEL_SYM_DMPDPI [V] verified from kernel dump: kdata+0x2E99298 = 0x1D0
    0x3B79070,          // KERNEL_SYM_PML4PML4I [V] verified from kernel dump: kdata+0x2E99070 = 0x100
    0x3B78FF8,          // KERNEL_SYM_PMAP_STORE [K] kernel_pmap_store 0x2e98ff8
    0x3C00000,          // KERNEL_SYM_DATA_CAVE [D] writable region past pcpu_array
    0x0255040,          // KERNEL_SYM_PRINTF [F] 14.22 function_map printf
    0x0330000,          // KERNEL_SYM_SCESBLAUTHMGRISLOADABLE2 [K] -0x9b0000
    0x09C2AD0,          // KERNEL_SYM_SCESBLAUTHMGRGETSELFINFO [F] 14.22 function_map
    0x09C125C,          // KERNEL_SYM_SCESBLACMGRGETPATHID [K] loadSelfSegment_watchpoint -0x31eda4
    0x221DB90,          // KERNEL_SYM_M_TEMP [K] M_something 0x153db90
    0x0C214C0,          // KERNEL_SYM_MALLOC [K] -0xbeb40
    0x0C216F0,          // KERNEL_SYM_FREE [D] malloc + 0x230 (FreeBSD convention)
    0x1C35168,          // KERNEL_SYM_MINI_SYSCORE_BIN [K] 0xf55168
    0x0330540,          // KERNEL_SYM_SCESBLAUTHMGRVERIFYHEADER [F] 14.22 function_map verifyHeader
    0x059CF10,          // KERNEL_SYM_SCESBLSERVICEMAILBOX [K] -0x7430f0
    0x2C485E8,          // KERNEL_SYM_CTXTABLE_MTX [D] allproc delta from 13.60, needs live check
    0x2C48608,          // KERNEL_SYM_CTXSTATUS [D] CTXTABLE_MTX + 0x20
    0x2C48618,          // KERNEL_SYM_CTXTABLE [D] CTXTABLE_MTX + 0x30
    0x04BF8D0,          // KERNEL_SYM_MTX_LOCK_FLAGS [F] 14.22 function_map
    0x04BFE70,          // KERNEL_SYM_MTX_UNLOCK_FLAGS [F] 14.22 function_map
    0x03E85E4,          // KERNEL_SYM_RW_MEM [K] syscall_before -0x8f7a1c
    0x35B9EA0,          // KERNEL_SYM_ALLPROC [K][S] 0x28d9ea0, SDK kernel.c line 573
    0x02BE800,          // KERNEL_SYM_VM_MAP_LOCK_READ [F] 14.22 function_map
    0x02BE850,          // KERNEL_SYM_VM_MAP_UNLOCK_READ [F] 14.22 function_map
    0x02BED20,          // KERNEL_SYM_VM_MAP_LOOKUP_ENTRY [D] unlock_read + 0x4D0 (13.60 delta)
    0x05DDF80,          // KERNEL_SYM_BNET_CRYPTO_AES_CBC_CFB128_ENCRYPT [D] mailbox + 0x41070 delta
    0x05DE080,          // KERNEL_SYM_BNET_CRYPTO_AES_CBC_CFB128_DECRYPT [D] encrypt + 0x100
    0x072F830,          // KERNEL_SYM_FPU_KERN_ENTER [F] 14.22 function_map
    0x072F970,          // KERNEL_SYM_FPU_KERN_LEAVE [F] 14.22 function_map
    0x01BA590,          // KERNEL_SYM_LACACRYPTO_RSADPCRT_CORE [D] printf delta from 13.60
    0x0934F00,          // KERNEL_SYM_SHA256_HMAC [D] devact_ioctl delta from 13.60
    0x02E1070,          // KERNEL_SYM_SCE_SBL_SERVICE_CRYPT_ASYNC [K] -0x9fef90
    0x07FE0E0,          // KERNEL_SYM_SCE_SBL_FINALIZE_CRYPT_ASYNC [K] crypt_message_resolve -0x4e1f20
    0x08F6DE0,          // KERNEL_SYM_SYS_FOPEN [F] 14.22 function_map sys_open
    0x0A4AEA0           // KERNEL_SYM_DEVACTIOCTL [F] 14.22 function_map devact_ioctl
};

#endif // OFFSETS_14_00_H
