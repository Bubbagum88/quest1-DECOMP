package vendor.oculus.hardware.devicecert.V1_0;

/* loaded from: classes.dex */
public final class Result {
    public static final String toString(int i) {
        if (i == 0) {
            return "SUCCESS";
        }
        if (i == 1) {
            return "FILESYSTEM_ERROR";
        }
        if (i == 2) {
            return "INVALID_CALL";
        }
        if (i == 3) {
            return "INVALID_PARAMETER";
        }
        if (i == 4) {
            return "INVALID_STATE";
        }
        if (i == 5) {
            return "OVRTZ_COMMAND_FAILED";
        }
        if (i == 6) {
            return "QSEE_COMMAND_FAILED";
        }
        if (i == 100) {
            return "OVRTZ_FAILURE_BASE";
        }
        if (i == 101) {
            return "OVRTZ_GENERAL_FAILURE";
        }
        if (i == 102) {
            return "OVRTZ_FAILURE_ERROR_UNSUPPORTED_CMD";
        }
        if (i == 103) {
            return "OVRTZ_FAILURE_PAYLOAD_LEN";
        }
        if (i == 104) {
            return "OVRTZ_FAILURE_ILLEGAL_ARGUMENT";
        }
        if (i == 105) {
            return "OVRTZ_FAILURE_OUT_OF_MEMORY";
        }
        if (i == 106) {
            return "OVRTZ_FAILURE_CORRUPT_KEY";
        }
        if (i == 107) {
            return "OVRTZ_FAILURE_SFS_OPEN";
        }
        if (i == 108) {
            return "OVRTZ_FAILURE_SFS_WRITE";
        }
        if (i == 109) {
            return "OVRTZ_FAILURE_SFS_READ";
        }
        if (i == 110) {
            return "OVRTZ_FAILURE_SFS_FILE_LIST";
        }
        if (i == 111) {
            return "OVRTZ_FAILURE_KEY_GEN";
        }
        if (i == 112) {
            return "OVRTZ_FAILURE_RSA";
        }
        if (i == 113) {
            return "OVRTZ_FAILURE_ALREADY_PROVISIONED";
        }
        if (i == 114) {
            return "OVRTZ_FAILURE_SFS_CREATE";
        }
        if (i == 120) {
            return "OVRTZ_FAILURE_SFS";
        }
        if (i == 121) {
            return "OVRTZ_FAILURE_SFS_INIT_FAIL";
        }
        if (i == 122) {
            return "OVRTZ_FAILURE_SFS_INVALID_FILENAME";
        }
        if (i == 123) {
            return "OVRTZ_FAILURE_SFS_NO_MEMORY";
        }
        if (i == 124) {
            return "OVRTZ_FAILURE_SFS_FS_ERROR";
        }
        if (i == 125) {
            return "OVRTZ_FAILURE_SFS_NO_FILE";
        }
        if (i == 126) {
            return "OVRTZ_FAILURE_SFS_RPMB_FAIL";
        }
        if (i == 127) {
            return "OVRTZ_FAILURE_SFS_CRYPTO_ERROR";
        }
        if (i == 128) {
            return "OVRTZ_FAILURE_SFS_VERI_VER_ERROR";
        }
        if (i == 129) {
            return "OVRTZ_FAILURE_SFS_VERI_HMAC_ERROR";
        }
        if (i == 130) {
            return "OVRTZ_FAILURE_SFS_VERI_SEG_NAME_ERROR";
        }
        if (i == 131) {
            return "OVRTZ_FAILURE_SFS_INDEX_RECOVER_ERROR";
        }
        if (i == 132) {
            return "OVRTZ_FAILURE_SFS_DATA_RECOVER_ERROR";
        }
        if (i == 133) {
            return "OVRTZ_FAILURE_SFS_DATA_SEG_MISSING_ERROR";
        }
        if (i == 134) {
            return "OVRTZ_FAILURE_SFS_INDEX_SEG_MISSING_ERROR";
        }
        if (i == 135) {
            return "OVRTZ_FAILURE_GET_TIME";
        }
        if (i == 136) {
            return "OVRTZ_FAILURE_ATTEST_HASH_FAILURE";
        }
        if (i == 137) {
            return "OVRTZ_FAILURE_ATTEST_FORMAT_FAILURE";
        }
        if (i == 138) {
            return "OVRTZ_FAILURE_KEYBOX_PROVISION_FAILURE";
        }
        if (i == 139) {
            return "OVRTZ_FAILURE_KEYBOX_VALIDATION_FAILURE";
        }
        if (i == 140) {
            return "OVRTZ_FAILURE_ROOT_OF_TRUST_FAILURE";
        }
        return "0x" + Integer.toHexString(i);
    }
}
