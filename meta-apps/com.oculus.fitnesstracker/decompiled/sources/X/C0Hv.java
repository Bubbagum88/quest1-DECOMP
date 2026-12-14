package X;

import com.google.common.base.Objects;

/* renamed from: X.0Hv, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Hv {
    public abstract int A00();

    public abstract Object A01();

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0Hv)) {
            return false;
        }
        C0Hv c0Hv = (C0Hv) obj;
        return A00() == c0Hv.A00() && Objects.equal(A01(), c0Hv.A01());
    }

    public final int hashCode() {
        return AnonymousClass000.A05(A01()) ^ A00();
    }

    public final String toString() {
        String valueOf = String.valueOf(A01());
        int A00 = A00();
        return A00 != 1 ? AnonymousClass000.A0Q(" x ", AnonymousClass000.A0g(valueOf), A00) : valueOf;
    }
}
