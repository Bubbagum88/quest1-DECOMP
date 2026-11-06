package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;

@RestrictTo({C02h.LIBRARY})
/* renamed from: X.1WH, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1WH extends RuntimeException {
    public C1WH(@NonNull Throwable th) {
        super(th);
    }

    public C1WH() {
        super("Context cannot be null");
    }
}
