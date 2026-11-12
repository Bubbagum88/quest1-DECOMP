package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.1ia, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1ia extends C1iZ {
    public final Throwable A00;

    public C1ia(@NonNull Throwable th) {
        this.A00 = th;
    }

    @NonNull
    public final String toString() {
        Object[] objArrA1R = C04790l0.A1R();
        objArrA1R[0] = this.A00.getMessage();
        return String.format("FAILURE (%s)", objArrA1R);
    }
}
