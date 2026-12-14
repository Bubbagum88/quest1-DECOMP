package X;

/* renamed from: X.0r5, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C0r5 {
    UNKNOWN(-1),
    OCULUS_STORE(1),
    Q4B_REMOTE_CONFIG(2),
    Q4B_BUSINESS(3);

    public final int origin;

    C0r5(int i) {
        this.origin = i;
    }

    public static C0r5 fromInt(int i) {
        for (C0r5 c0r5 : values()) {
            if (c0r5.origin == i) {
                return c0r5;
            }
        }
        return UNKNOWN;
    }
}
