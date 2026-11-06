package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.1bL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC29391bL extends Enum<AbstractC29391bL> {
    public static String A00(Integer num) {
        switch (num.intValue()) {
            case 0:
                return "BEGIN_ARRAY";
            case 1:
                return "END_ARRAY";
            case 2:
                return "BEGIN_OBJECT";
            case 3:
                return "END_OBJECT";
            case 4:
                return "NAME";
            case 5:
                return "STRING";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "NUMBER";
            case 7:
                return "BOOLEAN";
            case StringTreeSet.FLAG_NO_PAYLOAD /* 8 */:
                return "NULL";
            default:
                return "END_DOCUMENT";
        }
    }
}
