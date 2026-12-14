package android.stats.dnsresolver;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum DnsResolver$ReturnCode implements Internal.EnumLite {
    RC_EAI_NO_ERROR(0),
    RC_EAI_ADDRFAMILY(1),
    RC_EAI_AGAIN(2),
    RC_EAI_BADFLAGS(3),
    RC_EAI_FAIL(4),
    RC_EAI_FAMILY(5),
    RC_EAI_MEMORY(6),
    RC_EAI_NODATA(7),
    RC_EAI_NONAME(8),
    RC_EAI_SERVICE(9),
    RC_EAI_SOCKTYPE(10),
    RC_EAI_SYSTEM(11),
    RC_EAI_BADHINTS(12),
    RC_EAI_PROTOCOL(13),
    RC_EAI_OVERFLOW(14),
    RC_RESOLV_TIMEOUT(255),
    RC_EAI_MAX(256);

    private static final Internal.EnumLiteMap<DnsResolver$ReturnCode> internalValueMap = new Internal.EnumLiteMap<DnsResolver$ReturnCode>() { // from class: android.stats.dnsresolver.DnsResolver$ReturnCode.1
    };
    private final int value;

    public static DnsResolver$ReturnCode forNumber(int i) {
        if (i == 255) {
            return RC_RESOLV_TIMEOUT;
        }
        if (i != 256) {
            switch (i) {
                case 0:
                    return RC_EAI_NO_ERROR;
                case 1:
                    return RC_EAI_ADDRFAMILY;
                case 2:
                    return RC_EAI_AGAIN;
                case 3:
                    return RC_EAI_BADFLAGS;
                case 4:
                    return RC_EAI_FAIL;
                case 5:
                    return RC_EAI_FAMILY;
                case 6:
                    return RC_EAI_MEMORY;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return RC_EAI_NODATA;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return RC_EAI_NONAME;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return RC_EAI_SERVICE;
                case 10:
                    return RC_EAI_SOCKTYPE;
                case 11:
                    return RC_EAI_SYSTEM;
                case 12:
                    return RC_EAI_BADHINTS;
                case 13:
                    return RC_EAI_PROTOCOL;
                case 14:
                    return RC_EAI_OVERFLOW;
                default:
                    return null;
            }
        }
        return RC_EAI_MAX;
    }

    DnsResolver$ReturnCode(int i) {
        this.value = i;
    }
}
