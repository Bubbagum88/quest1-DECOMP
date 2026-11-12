package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0Dv, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC00990Dv {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(@NonNull EnumC00990Dv enumC00990Dv) {
        return AnonymousClass000.A1C(compareTo(enumC00990Dv));
    }
}
