package android.bluetooth.smp;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum CommandEnum implements Internal.EnumLite {
    CMD_UNKNOWN(0),
    CMD_PAIRING_REQUEST(1),
    CMD_PAIRING_RESPONSE(2),
    CMD_PAIRING_CONFIRM(3),
    CMD_PAIRING_RANDOM(4),
    CMD_PAIRING_FAILED(5),
    CMD_ENCRYPTION_INFON(6),
    CMD_MASTER_IDENTIFICATION(7),
    CMD_IDENTITY_INFO(8),
    CMD_IDENTITY_ADDR_INFO(9),
    CMD_SIGNING_INFO(10),
    CMD_SECURITY_REQUEST(11),
    CMD_PAIRING_PUBLIC_KEY(12),
    CMD_PAIRING_DHKEY_CHECK(13),
    CMD_PAIRING_KEYPRESS_INFO(14);

    private static final Internal.EnumLiteMap<CommandEnum> internalValueMap = new Internal.EnumLiteMap<CommandEnum>() { // from class: android.bluetooth.smp.CommandEnum.1
    };
    private final int value;

    public static CommandEnum forNumber(int i) {
        switch (i) {
            case 0:
                return CMD_UNKNOWN;
            case 1:
                return CMD_PAIRING_REQUEST;
            case 2:
                return CMD_PAIRING_RESPONSE;
            case 3:
                return CMD_PAIRING_CONFIRM;
            case 4:
                return CMD_PAIRING_RANDOM;
            case 5:
                return CMD_PAIRING_FAILED;
            case 6:
                return CMD_ENCRYPTION_INFON;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return CMD_MASTER_IDENTIFICATION;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return CMD_IDENTITY_INFO;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return CMD_IDENTITY_ADDR_INFO;
            case 10:
                return CMD_SIGNING_INFO;
            case 11:
                return CMD_SECURITY_REQUEST;
            case 12:
                return CMD_PAIRING_PUBLIC_KEY;
            case 13:
                return CMD_PAIRING_DHKEY_CHECK;
            case 14:
                return CMD_PAIRING_KEYPRESS_INFO;
            default:
                return null;
        }
    }

    CommandEnum(int i) {
        this.value = i;
    }
}
