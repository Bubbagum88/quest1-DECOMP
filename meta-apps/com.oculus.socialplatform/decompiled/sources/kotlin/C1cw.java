package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1cw, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1cw {
    UNKNOWN,
    FOLLOWING,
    NOT_FOLLOWING;

    public static C1cw fromDbValue(@Nullable String str) {
        if (str == null) {
            return NOT_FOLLOWING;
        }
        try {
            return valueOf(str);
        } catch (IllegalArgumentException unused) {
            return NOT_FOLLOWING;
        }
    }
}
