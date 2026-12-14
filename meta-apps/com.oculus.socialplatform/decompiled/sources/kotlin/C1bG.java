package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1bG, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C1bG {
    UNSET,
    CONTACT,
    SOFT_CONTACT,
    NON_CONTACT;

    public static C1bG fromDbValue(@Nullable String str) {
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
