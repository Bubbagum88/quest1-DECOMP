package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.0EV, reason: invalid class name */
/* loaded from: classes.dex */
public enum C0EV {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(@NonNull C0EV c0ev) {
        return AnonymousClass001.A1Q(compareTo(c0ev));
    }
}
