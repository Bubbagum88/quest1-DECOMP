package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1d8, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1d8 {
    REACHABLE,
    UNREACHABLE_USER_TYPE,
    UNREACHABLE_ADULT_TYPE,
    UNSET;

    public static C1d8 fromDbValue(@Nullable String str) {
        if (str == null) {
            return UNSET;
        }
        try {
            return valueOf(str);
        } catch (IllegalArgumentException unused) {
            return UNSET;
        }
    }
}
