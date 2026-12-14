package kotlin;

import androidx.annotation.NonNull;

/* loaded from: classes.dex */
public enum DN {
    DESTROYED,
    INITIALIZED,
    CREATED,
    STARTED,
    RESUMED;

    public boolean isAtLeast(@NonNull DN dn) {
        return compareTo(dn) >= 0;
    }
}
