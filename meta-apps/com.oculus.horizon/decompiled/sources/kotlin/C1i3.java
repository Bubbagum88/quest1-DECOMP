package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.1i3, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1i3 {
    NO_OP,
    FORCE_MC_FETCH;

    public static C1i3 get(String str) {
        C1i3 c1i3 = NO_OP;
        for (C1i3 c1i32 : values()) {
            if (c1i32.toString().equals(str)) {
                return c1i32;
            }
        }
        return c1i3;
    }
}
