package kotlin;

import androidx.annotation.NonNull;

/* renamed from: X.2DV, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2DV extends C2DU {
    public final Throwable A00;

    public C2DV(@NonNull Throwable th) {
        this.A00 = th;
    }

    @NonNull
    public final String toString() {
        Object[] objArrA08 = AnonymousClass001.A08();
        objArrA08[0] = this.A00.getMessage();
        return String.format("FAILURE (%s)", objArrA08);
    }
}
