package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY})
/* renamed from: X.0Gd, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Gd extends RuntimeException {
    public C0Gd(@NonNull Throwable th) {
        super(th);
    }

    public C0Gd() {
        super("Context cannot be null");
    }
}
