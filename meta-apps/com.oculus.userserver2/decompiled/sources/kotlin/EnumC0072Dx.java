package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.Dx, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public enum EnumC0072Dx {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(@NonNull EnumC0072Dx enumC0072Dx) {
        return AnonymousClass00.A0c(compareTo(enumC0072Dx));
    }
}
