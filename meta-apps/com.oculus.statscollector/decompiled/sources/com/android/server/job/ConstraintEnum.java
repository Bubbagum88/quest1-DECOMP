package com.android.server.job;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum ConstraintEnum implements Internal.EnumLite {
    CONSTRAINT_UNKNOWN(0),
    CONSTRAINT_CHARGING(1),
    CONSTRAINT_BATTERY_NOT_LOW(2),
    CONSTRAINT_STORAGE_NOT_LOW(3),
    CONSTRAINT_TIMING_DELAY(4),
    CONSTRAINT_DEADLINE(5),
    CONSTRAINT_IDLE(6),
    CONSTRAINT_CONNECTIVITY(7),
    CONSTRAINT_CONTENT_TRIGGER(8),
    CONSTRAINT_DEVICE_NOT_DOZING(9),
    CONSTRAINT_WITHIN_QUOTA(10),
    CONSTRAINT_BACKGROUND_NOT_RESTRICTED(11);

    private static final Internal.EnumLiteMap<ConstraintEnum> internalValueMap = new Internal.EnumLiteMap<ConstraintEnum>() { // from class: com.android.server.job.ConstraintEnum.1
    };
    private final int value;

    public static ConstraintEnum forNumber(int i) {
        switch (i) {
            case 0:
                return CONSTRAINT_UNKNOWN;
            case 1:
                return CONSTRAINT_CHARGING;
            case 2:
                return CONSTRAINT_BATTERY_NOT_LOW;
            case 3:
                return CONSTRAINT_STORAGE_NOT_LOW;
            case 4:
                return CONSTRAINT_TIMING_DELAY;
            case 5:
                return CONSTRAINT_DEADLINE;
            case 6:
                return CONSTRAINT_IDLE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return CONSTRAINT_CONNECTIVITY;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return CONSTRAINT_CONTENT_TRIGGER;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return CONSTRAINT_DEVICE_NOT_DOZING;
            case 10:
                return CONSTRAINT_WITHIN_QUOTA;
            case 11:
                return CONSTRAINT_BACKGROUND_NOT_RESTRICTED;
            default:
                return null;
        }
    }

    ConstraintEnum(int i) {
        this.value = i;
    }
}
