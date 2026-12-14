package X;

import com.google.common.base.Objects;

/* renamed from: X.0df, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0df {
    public abstract int A00();

    public abstract Object A01();

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0df)) {
            return false;
        }
        C0df c0df = (C0df) obj;
        return A00() == c0df.A00() && Objects.equal(A01(), c0df.A01());
    }

    public final int hashCode() {
        return AnonymousClass001.A06(A01()) ^ A00();
    }

    public final String toString() {
        String valueOf = String.valueOf(A01());
        int A00 = A00();
        return A00 != 1 ? AnonymousClass001.A0x(" x ", AnonymousClass000.A0n(valueOf), A00) : valueOf;
    }
}
