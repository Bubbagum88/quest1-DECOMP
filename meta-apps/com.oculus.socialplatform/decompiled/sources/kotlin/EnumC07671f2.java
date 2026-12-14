package kotlin;

import javax.annotation.Nullable;

/* renamed from: X.1f2, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public enum EnumC07671f2 {
    UNSET,
    FRIENDS,
    FOLLOWER,
    CONNECTION;

    public static EnumC07671f2 fromDbValue(@Nullable String str) {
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
