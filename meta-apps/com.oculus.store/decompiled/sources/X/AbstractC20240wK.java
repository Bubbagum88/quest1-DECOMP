package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.0wK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC20240wK extends Enum<AbstractC20240wK> {
    public final String logName;

    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 1:
                return "SAME_KEY";
            case 2:
                return "FAMILY";
            case 3:
                return "TRUSTED_APP";
            case 4:
                return "ACCESSIBLE_BY_ANY_APP";
            case 5:
                return "EXTERNAL";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "THIRD_PARTY";
            case 7:
                return "ANY";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "IN_APP_BROWSER";
            case 9:
                return "FAMILY_ACCESSIBLE_BY_ANY_APP";
            default:
                return "INTERNAL";
        }
    }
}
