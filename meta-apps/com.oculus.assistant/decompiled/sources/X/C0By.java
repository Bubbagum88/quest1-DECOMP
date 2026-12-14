package X;

import com.google.common.base.Objects;

/* renamed from: X.0By, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0By {
    public abstract int A00();

    public abstract Object A01();

    public final boolean equals(Object obj) {
        if (!(obj instanceof C0By)) {
            return false;
        }
        C0By c0By = (C0By) obj;
        return A00() == c0By.A00() && Objects.equal(A01(), c0By.A01());
    }

    public final int hashCode() {
        return AnonymousClass000.A02(A01()) ^ A00();
    }

    public final String toString() {
        String valueOf = String.valueOf(A01());
        int A00 = A00();
        return A00 != 1 ? AnonymousClass000.A0H(" x ", AnonymousClass000.A0N(valueOf), A00) : valueOf;
    }
}
