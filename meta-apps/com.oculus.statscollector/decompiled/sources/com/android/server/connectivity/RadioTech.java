package com.android.server.connectivity;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum RadioTech implements Internal.EnumLite {
    RADIO_TECHNOLOGY_UNKNOWN(0),
    RADIO_TECHNOLOGY_GPRS(1),
    RADIO_TECHNOLOGY_EDGE(2),
    RADIO_TECHNOLOGY_UMTS(3),
    RADIO_TECHNOLOGY_IS95A(4),
    RADIO_TECHNOLOGY_IS95B(5),
    RADIO_TECHNOLOGY_1XRTT(6),
    RADIO_TECHNOLOGY_EVDO_0(7),
    RADIO_TECHNOLOGY_EVDO_A(8),
    RADIO_TECHNOLOGY_HSDPA(9),
    RADIO_TECHNOLOGY_HSUPA(10),
    RADIO_TECHNOLOGY_HSPA(11),
    RADIO_TECHNOLOGY_EVDO_B(12),
    RADIO_TECHNOLOGY_EHRPD(13),
    RADIO_TECHNOLOGY_LTE(14),
    RADIO_TECHNOLOGY_HSPAP(15),
    RADIO_TECHNOLOGY_GSM(16),
    RADIO_TECHNOLOGY_TD_SCDMA(17),
    RADIO_TECHNOLOGY_IWLAN(18),
    RADIO_TECHNOLOGY_LTE_CA(19),
    RADIO_TECHNOLOGY_NR(20);

    private static final Internal.EnumLiteMap<RadioTech> internalValueMap = new Internal.EnumLiteMap<RadioTech>() { // from class: com.android.server.connectivity.RadioTech.1
    };
    private final int value;

    public static RadioTech forNumber(int i) {
        switch (i) {
            case 0:
                return RADIO_TECHNOLOGY_UNKNOWN;
            case 1:
                return RADIO_TECHNOLOGY_GPRS;
            case 2:
                return RADIO_TECHNOLOGY_EDGE;
            case 3:
                return RADIO_TECHNOLOGY_UMTS;
            case 4:
                return RADIO_TECHNOLOGY_IS95A;
            case 5:
                return RADIO_TECHNOLOGY_IS95B;
            case 6:
                return RADIO_TECHNOLOGY_1XRTT;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return RADIO_TECHNOLOGY_EVDO_0;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return RADIO_TECHNOLOGY_EVDO_A;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return RADIO_TECHNOLOGY_HSDPA;
            case 10:
                return RADIO_TECHNOLOGY_HSUPA;
            case 11:
                return RADIO_TECHNOLOGY_HSPA;
            case 12:
                return RADIO_TECHNOLOGY_EVDO_B;
            case 13:
                return RADIO_TECHNOLOGY_EHRPD;
            case 14:
                return RADIO_TECHNOLOGY_LTE;
            case 15:
                return RADIO_TECHNOLOGY_HSPAP;
            case 16:
                return RADIO_TECHNOLOGY_GSM;
            case 17:
                return RADIO_TECHNOLOGY_TD_SCDMA;
            case 18:
                return RADIO_TECHNOLOGY_IWLAN;
            case 19:
                return RADIO_TECHNOLOGY_LTE_CA;
            case 20:
                return RADIO_TECHNOLOGY_NR;
            default:
                return null;
        }
    }

    RadioTech(int i) {
        this.value = i;
    }
}
