package android.telephony;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum NetworkTypeEnum implements Internal.EnumLite {
    NETWORK_TYPE_UNKNOWN(0),
    NETWORK_TYPE_GPRS(1),
    NETWORK_TYPE_EDGE(2),
    NETWORK_TYPE_UMTS(3),
    NETWORK_TYPE_CDMA(4),
    NETWORK_TYPE_EVDO_0(5),
    NETWORK_TYPE_EVDO_A(6),
    NETWORK_TYPE_1XRTT(7),
    NETWORK_TYPE_HSDPA(8),
    NETWORK_TYPE_HSUPA(9),
    NETWORK_TYPE_HSPA(10),
    NETWORK_TYPE_IDEN(11),
    NETWORK_TYPE_EVDO_B(12),
    NETWORK_TYPE_LTE(13),
    NETWORK_TYPE_EHRPD(14),
    NETWORK_TYPE_HSPAP(15),
    NETWORK_TYPE_GSM(16),
    NETWORK_TYPE_TD_SCDMA(17),
    NETWORK_TYPE_IWLAN(18),
    NETWORK_TYPE_LTE_CA(19),
    NETWORK_TYPE_NR(20);

    private static final Internal.EnumLiteMap<NetworkTypeEnum> internalValueMap = new Internal.EnumLiteMap<NetworkTypeEnum>() { // from class: android.telephony.NetworkTypeEnum.1
    };
    private final int value;

    public static NetworkTypeEnum forNumber(int i) {
        switch (i) {
            case 0:
                return NETWORK_TYPE_UNKNOWN;
            case 1:
                return NETWORK_TYPE_GPRS;
            case 2:
                return NETWORK_TYPE_EDGE;
            case 3:
                return NETWORK_TYPE_UMTS;
            case 4:
                return NETWORK_TYPE_CDMA;
            case 5:
                return NETWORK_TYPE_EVDO_0;
            case 6:
                return NETWORK_TYPE_EVDO_A;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return NETWORK_TYPE_1XRTT;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return NETWORK_TYPE_HSDPA;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return NETWORK_TYPE_HSUPA;
            case 10:
                return NETWORK_TYPE_HSPA;
            case 11:
                return NETWORK_TYPE_IDEN;
            case 12:
                return NETWORK_TYPE_EVDO_B;
            case 13:
                return NETWORK_TYPE_LTE;
            case 14:
                return NETWORK_TYPE_EHRPD;
            case 15:
                return NETWORK_TYPE_HSPAP;
            case 16:
                return NETWORK_TYPE_GSM;
            case 17:
                return NETWORK_TYPE_TD_SCDMA;
            case 18:
                return NETWORK_TYPE_IWLAN;
            case 19:
                return NETWORK_TYPE_LTE_CA;
            case 20:
                return NETWORK_TYPE_NR;
            default:
                return null;
        }
    }

    NetworkTypeEnum(int i) {
        this.value = i;
    }
}
