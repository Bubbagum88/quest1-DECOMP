package kotlin;

import com.google.common.base.Objects;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX WARN: Unexpected interfaces in signature: [com.google.common.collect.Multiset$Entry<E>] */
/* renamed from: X.0Lf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02010Lf<E> {
    public abstract int A00();

    public abstract E A01();

    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof AbstractC02010Lf)) {
            return false;
        }
        AbstractC02010Lf abstractC02010Lf = (AbstractC02010Lf) obj;
        return A00() == abstractC02010Lf.A00() && Objects.equal(A01(), abstractC02010Lf.A01());
    }

    public final int hashCode() {
        return AnonymousClass000.A02(A01()) ^ A00();
    }

    public final String toString() {
        String strValueOf = String.valueOf(A01());
        int iA00 = A00();
        return iA00 != 1 ? AnonymousClass000.A0V(" x ", AnonymousClass000.A0e(strValueOf), iA00) : strValueOf;
    }
}
