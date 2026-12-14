package android.bluetooth.smp;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum PairingFailReasonEnum implements Internal.EnumLite {
    PAIRING_FAIL_REASON_RESERVED(0),
    PAIRING_FAIL_REASON_PASSKEY_ENTRY(1),
    PAIRING_FAIL_REASON_OOB(2),
    PAIRING_FAIL_REASON_AUTH_REQ(3),
    PAIRING_FAIL_REASON_CONFIRM_VALUE(4),
    PAIRING_FAIL_REASON_PAIR_NOT_SUPPORT(5),
    PAIRING_FAIL_REASON_ENC_KEY_SIZE(6),
    PAIRING_FAIL_REASON_INVALID_CMD(7),
    PAIRING_FAIL_REASON_UNSPECIFIED(8),
    PAIRING_FAIL_REASON_REPEATED_ATTEMPTS(9),
    PAIRING_FAIL_REASON_INVALID_PARAMETERS(10),
    PAIRING_FAIL_REASON_DHKEY_CHK(11),
    PAIRING_FAIL_REASON_NUMERIC_COMPARISON(12),
    PAIRING_FAIL_REASON_CLASSIC_PAIRING_IN_PROGR(13),
    PAIRING_FAIL_REASON_XTRANS_DERIVE_NOT_ALLOW(14);

    private static final Internal.EnumLiteMap<PairingFailReasonEnum> internalValueMap = new Internal.EnumLiteMap<PairingFailReasonEnum>() { // from class: android.bluetooth.smp.PairingFailReasonEnum.1
    };
    private final int value;

    public static PairingFailReasonEnum forNumber(int i) {
        switch (i) {
            case 0:
                return PAIRING_FAIL_REASON_RESERVED;
            case 1:
                return PAIRING_FAIL_REASON_PASSKEY_ENTRY;
            case 2:
                return PAIRING_FAIL_REASON_OOB;
            case 3:
                return PAIRING_FAIL_REASON_AUTH_REQ;
            case 4:
                return PAIRING_FAIL_REASON_CONFIRM_VALUE;
            case 5:
                return PAIRING_FAIL_REASON_PAIR_NOT_SUPPORT;
            case 6:
                return PAIRING_FAIL_REASON_ENC_KEY_SIZE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return PAIRING_FAIL_REASON_INVALID_CMD;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return PAIRING_FAIL_REASON_UNSPECIFIED;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return PAIRING_FAIL_REASON_REPEATED_ATTEMPTS;
            case 10:
                return PAIRING_FAIL_REASON_INVALID_PARAMETERS;
            case 11:
                return PAIRING_FAIL_REASON_DHKEY_CHK;
            case 12:
                return PAIRING_FAIL_REASON_NUMERIC_COMPARISON;
            case 13:
                return PAIRING_FAIL_REASON_CLASSIC_PAIRING_IN_PROGR;
            case 14:
                return PAIRING_FAIL_REASON_XTRANS_DERIVE_NOT_ALLOW;
            default:
                return null;
        }
    }

    PairingFailReasonEnum(int i) {
        this.value = i;
    }
}
