#ifndef HOOKS_14_00_H
#define HOOKS_14_00_H

// PS5 firmware 14.00 kernel hook sites (TEXT_BASE-relative)
// Source: kstuff-ng src/core/offsets/14_00.h mailbox_lr offsets
// Conversion: etaHEN_offset = 0xCE0000 + kstuff_kdata_relative_offset

#include "hook.h"

struct hook g_kernel_hooks_1400[] = {
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_IS_LOADABLE_CALL_IS_LOADABLE,
        0x032FF88,      // kstuff: lr_sceSblAuthMgrSmFinalize -0x9b0078
        0x0330000       // kstuff: sceSblAuthMgrSmIsLoadable2 -0x9b0000
    },
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_AUTH_HEADER,
        0x033031C,      // kstuff: lr_verifyHeader -0x9afce4
        0x0330000       // sceSblAuthMgrSmIsLoadable2
    },
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_RESUME,
        0x0330697,      // kstuff: lr_loadSelfSegment -0x9af969
        0x0330000       // sceSblAuthMgrSmIsLoadable2
    },
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_LOAD_SELF_SEGMENT,
        0x0330697,      // kstuff: lr_loadSelfSegment -0x9af969
        0x059CF10       // kstuff: sceSblServiceMailbox -0x7430f0
    },
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_LOAD_SELF_BLOCK,
        0x0330C12,      // kstuff: lr_decryptSelfBlock -0x9af3ee
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_LOAD_MULTIPLE_SELF_BLOCKS,
        0x03313CE,      // kstuff: lr_decryptMultipleSelfBlocks -0x9aec32
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FSELF_SCE_SBL_AUTHMGR_IS_LOADABLE_CALL_GET_PATHID,
        0x03304B9,      // kstuff: lr_loadSelfSegment area, call to getPathId
        0x09C125C       // sceSblAcMgrGetPathId [K] loadSelfSegment_watchpoint
    },
    {
        HOOK_FPKG_NPDRM_IOCTL_CMD_5_CALL_SCE_SBL_SERVICE_MAILBOX,
        0x096EDF6,      // kstuff: lr_npdrm_cmd_5 -0x37120a
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FPKG_NPDRM_IOCTL_CMD_6_CALL_SCE_SBL_SERVICE_MAILBOX,
        0x096F02B,      // kstuff: lr_npdrm_cmd_6 -0x370fd5
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FPKG_PFS_VERIFY_SUPER_BLOCK_CALL_SCE_SBL_SERVICE_MAILBOX,
        0x0280A8C,      // kstuff: lr_verifySuperBlock -0xa5f574
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FPKG_SCE_SBL_PFS_CLEAR_KEY_1_CALL_SCE_SBL_SERVICE_MAILBOX,
        0x028040E,      // kstuff: lr_sceSblPfsClearKey_1 -0xa5fbf2
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FPKG_SCE_SBL_PFS_CLEAR_KEY_2_CALL_SCE_SBL_SERVICE_MAILBOX,
        0x0280473,      // kstuff: lr_sceSblPfsClearKey_2 -0xa5fb8d
        0x059CF10       // sceSblServiceMailbox
    },
    {
        HOOK_FPKG_SCE_SBL_SERVICE_CRYPT_ASYNC_CALL_CCP_MSG_ENQUEUE,
        0x02E10AA,      // kstuff: sceSblServiceCryptAsync_deref_singleton -0x9fef56
        0x07FE0E0       // kstuff: crypt_message_resolve -0x4e1f20
    }
};

#endif // HOOKS_14_00_H
