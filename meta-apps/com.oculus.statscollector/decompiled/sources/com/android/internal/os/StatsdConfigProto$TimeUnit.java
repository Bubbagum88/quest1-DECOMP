package com.android.internal.os;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum StatsdConfigProto$TimeUnit implements Internal.EnumLite {
    TIME_UNIT_UNSPECIFIED(0),
    ONE_MINUTE(1),
    FIVE_MINUTES(2),
    TEN_MINUTES(3),
    THIRTY_MINUTES(4),
    ONE_HOUR(5),
    THREE_HOURS(6),
    SIX_HOURS(7),
    TWELVE_HOURS(8),
    ONE_DAY(9),
    CTS(1000);

    private static final Internal.EnumLiteMap<StatsdConfigProto$TimeUnit> internalValueMap = new Internal.EnumLiteMap<StatsdConfigProto$TimeUnit>() { // from class: com.android.internal.os.StatsdConfigProto$TimeUnit.1
    };
    private final int value;

    public static StatsdConfigProto$TimeUnit forNumber(int i) {
        if (i != 1000) {
            switch (i) {
                case 0:
                    return TIME_UNIT_UNSPECIFIED;
                case 1:
                    return ONE_MINUTE;
                case 2:
                    return FIVE_MINUTES;
                case 3:
                    return TEN_MINUTES;
                case 4:
                    return THIRTY_MINUTES;
                case 5:
                    return ONE_HOUR;
                case 6:
                    return THREE_HOURS;
                case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                    return SIX_HOURS;
                case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                    return TWELVE_HOURS;
                case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                    return ONE_DAY;
                default:
                    return null;
            }
        }
        return CTS;
    }

    StatsdConfigProto$TimeUnit(int i) {
        this.value = i;
    }
}
