package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0e0, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0e0 {
    NO_OP,
    FORCE_MC_FETCH;

    public static C0e0 get(String str) {
        C0e0 c0e0 = NO_OP;
        for (C0e0 c0e02 : values()) {
            if (c0e02.toString().equals(str)) {
                return c0e02;
            }
        }
        return c0e0;
    }
}
