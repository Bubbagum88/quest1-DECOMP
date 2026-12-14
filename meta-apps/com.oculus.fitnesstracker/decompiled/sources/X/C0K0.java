package X;

/* renamed from: X.0K0, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0K0 {
    NO_OP,
    FORCE_MC_FETCH;

    public static C0K0 get(String str) {
        C0K0 c0k0 = NO_OP;
        for (C0K0 c0k02 : values()) {
            if (c0k02.toString().equals(str)) {
                return c0k02;
            }
        }
        return c0k0;
    }
}
