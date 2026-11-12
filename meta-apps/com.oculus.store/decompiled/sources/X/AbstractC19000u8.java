package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0u8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC19000u8 extends Enum<AbstractC19000u8> {
    public final String key;

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "lastDismissForSurface";
            case 2:
                return "impressionCount";
            case 3:
                return "lastImpressionTime";
            case 4:
                return "primaryActionCount";
            case 5:
                return "primaryActionTime";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "secondaryActionCount";
            case 7:
                return "secondaryActionTime";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "dismissActionCount";
            case 9:
                return "dismissActionTime";
            default:
                return "lastImpressionForSurface";
        }
    }
}
