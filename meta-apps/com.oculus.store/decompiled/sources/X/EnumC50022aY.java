package X;

import com.facebook.common.dextricks.StringTreeSet;

/* renamed from: X.2aY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC50022aY {
    LONG,
    LONGOFFSET,
    LONGGENERIC,
    SHORT,
    SHORTOFFSET,
    SHORTGENERIC,
    UNDEFINED;

    @Override // java.lang.Enum
    public final String toString() {
        switch (ordinal()) {
            case 0:
                return "long";
            case 1:
                return "longOffset";
            case 2:
                return "longGeneric";
            case 3:
                return "short";
            case 4:
                return "shortOffset";
            case 5:
                return "shortGeneric";
            case StringTreeSet.BITS_PER_PAYLOAD_UNIT /* 6 */:
                return "";
            default:
                throw AnonymousClass000.A0U();
        }
    }
}
