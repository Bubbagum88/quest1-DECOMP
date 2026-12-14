package kotlin;

/* renamed from: X.1c8, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1c8 {
    UNSET,
    PUBLIC,
    FRIENDS_AND_CONNECTIONS,
    FRIENDS,
    CUSTOM;

    public static int toInt(C1c8 c1c8) {
        switch (c1c8.ordinal()) {
            case 1:
                return 1;
            case 2:
                return 2;
            case 3:
                return 3;
            case 4:
                return 4;
            default:
                return 0;
        }
    }
}
