package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0EE, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0EE {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(@NonNull C0EE c0ee) {
        return AnonymousClass000.A1O(compareTo(c0ee));
    }
}
