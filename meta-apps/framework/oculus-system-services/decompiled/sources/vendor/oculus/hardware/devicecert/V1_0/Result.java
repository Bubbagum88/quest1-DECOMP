package vendor.oculus.hardware.devicecert.V1_0;

import java.util.ArrayList;

/* loaded from: classes.dex */
public final class Result {
    public static final int FILESYSTEM_ERROR = 1;
    public static final int INVALID_CALL = 2;
    public static final int INVALID_PARAMETER = 3;
    public static final int INVALID_STATE = 4;
    public static final int OVRTZ_COMMAND_FAILED = 5;
    public static final int OVRTZ_FAILURE_ALREADY_PROVISIONED = 113;
    public static final int OVRTZ_FAILURE_ATTEST_FORMAT_FAILURE = 137;
    public static final int OVRTZ_FAILURE_ATTEST_HASH_FAILURE = 136;
    public static final int OVRTZ_FAILURE_BASE = 100;
    public static final int OVRTZ_FAILURE_CORRUPT_KEY = 106;
    public static final int OVRTZ_FAILURE_ERROR_UNSUPPORTED_CMD = 102;
    public static final int OVRTZ_FAILURE_GET_TIME = 135;
    public static final int OVRTZ_FAILURE_ILLEGAL_ARGUMENT = 104;
    public static final int OVRTZ_FAILURE_KEYBOX_PROVISION_FAILURE = 138;
    public static final int OVRTZ_FAILURE_KEYBOX_VALIDATION_FAILURE = 139;
    public static final int OVRTZ_FAILURE_KEY_GEN = 111;
    public static final int OVRTZ_FAILURE_OUT_OF_MEMORY = 105;
    public static final int OVRTZ_FAILURE_PAYLOAD_LEN = 103;
    public static final int OVRTZ_FAILURE_ROOT_OF_TRUST_FAILURE = 140;
    public static final int OVRTZ_FAILURE_RSA = 112;
    public static final int OVRTZ_FAILURE_SFS = 120;
    public static final int OVRTZ_FAILURE_SFS_CREATE = 114;
    public static final int OVRTZ_FAILURE_SFS_CRYPTO_ERROR = 127;
    public static final int OVRTZ_FAILURE_SFS_DATA_RECOVER_ERROR = 132;
    public static final int OVRTZ_FAILURE_SFS_DATA_SEG_MISSING_ERROR = 133;
    public static final int OVRTZ_FAILURE_SFS_FILE_LIST = 110;
    public static final int OVRTZ_FAILURE_SFS_FS_ERROR = 124;
    public static final int OVRTZ_FAILURE_SFS_INDEX_RECOVER_ERROR = 131;
    public static final int OVRTZ_FAILURE_SFS_INDEX_SEG_MISSING_ERROR = 134;
    public static final int OVRTZ_FAILURE_SFS_INIT_FAIL = 121;
    public static final int OVRTZ_FAILURE_SFS_INVALID_FILENAME = 122;
    public static final int OVRTZ_FAILURE_SFS_NO_FILE = 125;
    public static final int OVRTZ_FAILURE_SFS_NO_MEMORY = 123;
    public static final int OVRTZ_FAILURE_SFS_OPEN = 107;
    public static final int OVRTZ_FAILURE_SFS_READ = 109;
    public static final int OVRTZ_FAILURE_SFS_RPMB_FAIL = 126;
    public static final int OVRTZ_FAILURE_SFS_VERI_HMAC_ERROR = 129;
    public static final int OVRTZ_FAILURE_SFS_VERI_SEG_NAME_ERROR = 130;
    public static final int OVRTZ_FAILURE_SFS_VERI_VER_ERROR = 128;
    public static final int OVRTZ_FAILURE_SFS_WRITE = 108;
    public static final int OVRTZ_GENERAL_FAILURE = 101;
    public static final int QSEE_COMMAND_FAILED = 6;
    public static final int SUCCESS = 0;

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

    public static final String dumpBitfield(int i) {
        ArrayList arrayList = new ArrayList();
        arrayList.add("SUCCESS");
        int i2 = 1;
        if ((i & 1) != 1) {
            i2 = 0;
        } else {
            arrayList.add("FILESYSTEM_ERROR");
        }
        if ((i & 2) == 2) {
            arrayList.add("INVALID_CALL");
            i2 |= 2;
        }
        if ((i & 3) == 3) {
            arrayList.add("INVALID_PARAMETER");
            i2 |= 3;
        }
        if ((i & 4) == 4) {
            arrayList.add("INVALID_STATE");
            i2 |= 4;
        }
        if ((i & 5) == 5) {
            arrayList.add("OVRTZ_COMMAND_FAILED");
            i2 |= 5;
        }
        if ((i & 6) == 6) {
            arrayList.add("QSEE_COMMAND_FAILED");
            i2 |= 6;
        }
        if ((i & 100) == 100) {
            arrayList.add("OVRTZ_FAILURE_BASE");
            i2 |= 100;
        }
        if ((i & 101) == 101) {
            arrayList.add("OVRTZ_GENERAL_FAILURE");
            i2 |= 101;
        }
        if ((i & 102) == 102) {
            arrayList.add("OVRTZ_FAILURE_ERROR_UNSUPPORTED_CMD");
            i2 |= 102;
        }
        if ((i & 103) == 103) {
            arrayList.add("OVRTZ_FAILURE_PAYLOAD_LEN");
            i2 |= 103;
        }
        if ((i & 104) == 104) {
            arrayList.add("OVRTZ_FAILURE_ILLEGAL_ARGUMENT");
            i2 |= 104;
        }
        if ((i & 105) == 105) {
            arrayList.add("OVRTZ_FAILURE_OUT_OF_MEMORY");
            i2 |= 105;
        }
        if ((i & 106) == 106) {
            arrayList.add("OVRTZ_FAILURE_CORRUPT_KEY");
            i2 |= 106;
        }
        if ((i & 107) == 107) {
            arrayList.add("OVRTZ_FAILURE_SFS_OPEN");
            i2 |= 107;
        }
        if ((i & 108) == 108) {
            arrayList.add("OVRTZ_FAILURE_SFS_WRITE");
            i2 |= 108;
        }
        if ((i & 109) == 109) {
            arrayList.add("OVRTZ_FAILURE_SFS_READ");
            i2 |= 109;
        }
        if ((i & 110) == 110) {
            arrayList.add("OVRTZ_FAILURE_SFS_FILE_LIST");
            i2 |= 110;
        }
        if ((i & 111) == 111) {
            arrayList.add("OVRTZ_FAILURE_KEY_GEN");
            i2 |= 111;
        }
        if ((i & 112) == 112) {
            arrayList.add("OVRTZ_FAILURE_RSA");
            i2 |= 112;
        }
        if ((i & 113) == 113) {
            arrayList.add("OVRTZ_FAILURE_ALREADY_PROVISIONED");
            i2 |= 113;
        }
        if ((i & 114) == 114) {
            arrayList.add("OVRTZ_FAILURE_SFS_CREATE");
            i2 |= 114;
        }
        if ((i & 120) == 120) {
            arrayList.add("OVRTZ_FAILURE_SFS");
            i2 |= 120;
        }
        if ((i & 121) == 121) {
            arrayList.add("OVRTZ_FAILURE_SFS_INIT_FAIL");
            i2 |= 121;
        }
        if ((i & 122) == 122) {
            arrayList.add("OVRTZ_FAILURE_SFS_INVALID_FILENAME");
            i2 |= 122;
        }
        if ((i & 123) == 123) {
            arrayList.add("OVRTZ_FAILURE_SFS_NO_MEMORY");
            i2 |= 123;
        }
        if ((i & 124) == 124) {
            arrayList.add("OVRTZ_FAILURE_SFS_FS_ERROR");
            i2 |= 124;
        }
        if ((i & 125) == 125) {
            arrayList.add("OVRTZ_FAILURE_SFS_NO_FILE");
            i2 |= 125;
        }
        if ((i & 126) == 126) {
            arrayList.add("OVRTZ_FAILURE_SFS_RPMB_FAIL");
            i2 |= 126;
        }
        if ((i & 127) == 127) {
            arrayList.add("OVRTZ_FAILURE_SFS_CRYPTO_ERROR");
            i2 |= 127;
        }
        if ((i & 128) == 128) {
            arrayList.add("OVRTZ_FAILURE_SFS_VERI_VER_ERROR");
            i2 |= 128;
        }
        if ((i & 129) == 129) {
            arrayList.add("OVRTZ_FAILURE_SFS_VERI_HMAC_ERROR");
            i2 |= 129;
        }
        if ((i & 130) == 130) {
            arrayList.add("OVRTZ_FAILURE_SFS_VERI_SEG_NAME_ERROR");
            i2 |= 130;
        }
        if ((i & 131) == 131) {
            arrayList.add("OVRTZ_FAILURE_SFS_INDEX_RECOVER_ERROR");
            i2 |= 131;
        }
        if ((i & 132) == 132) {
            arrayList.add("OVRTZ_FAILURE_SFS_DATA_RECOVER_ERROR");
            i2 |= 132;
        }
        if ((i & 133) == 133) {
            arrayList.add("OVRTZ_FAILURE_SFS_DATA_SEG_MISSING_ERROR");
            i2 |= 133;
        }
        if ((i & 134) == 134) {
            arrayList.add("OVRTZ_FAILURE_SFS_INDEX_SEG_MISSING_ERROR");
            i2 |= 134;
        }
        if ((i & 135) == 135) {
            arrayList.add("OVRTZ_FAILURE_GET_TIME");
            i2 |= 135;
        }
        if ((i & 136) == 136) {
            arrayList.add("OVRTZ_FAILURE_ATTEST_HASH_FAILURE");
            i2 |= 136;
        }
        if ((i & 137) == 137) {
            arrayList.add("OVRTZ_FAILURE_ATTEST_FORMAT_FAILURE");
            i2 |= 137;
        }
        if ((i & 138) == 138) {
            arrayList.add("OVRTZ_FAILURE_KEYBOX_PROVISION_FAILURE");
            i2 |= 138;
        }
        if ((i & 139) == 139) {
            arrayList.add("OVRTZ_FAILURE_KEYBOX_VALIDATION_FAILURE");
            i2 |= 139;
        }
        if ((i & 140) == 140) {
            arrayList.add("OVRTZ_FAILURE_ROOT_OF_TRUST_FAILURE");
            i2 |= 140;
        }
        if (i != i2) {
            arrayList.add("0x" + Integer.toHexString(i & (~i2)));
        }
        return String.join(" | ", arrayList);
    }
}
