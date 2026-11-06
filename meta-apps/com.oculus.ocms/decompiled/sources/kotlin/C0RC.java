package kotlin;

import com.google.common.base.Objects;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX WARN: Unexpected interfaces in signature: [com.google.common.collect.Multiset$Entry<E>] */
/* renamed from: X.0RC, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0RC<E> {
    public abstract int A00();

    public abstract E A01();

    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof C0RC)) {
            return false;
        }
        C0RC c0rc = (C0RC) obj;
        return A00() == c0rc.A00() && Objects.equal(A01(), c0rc.A01());
    }

    public final int hashCode() {
        return AnonymousClass000.A02(A01()) ^ A00();
    }

    public final String toString() {
        String strValueOf = String.valueOf(A01());
        int iA00 = A00();
        return iA00 != 1 ? AnonymousClass000.A0R(" x ", AnonymousClass000.A0X(strValueOf), iA00) : strValueOf;
    }
}
