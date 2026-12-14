package kotlin;

import com.google.common.base.Objects;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* JADX WARN: Unexpected interfaces in signature: [com.google.common.collect.Multiset$Entry<E>] */
/* renamed from: X.0oH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC04890oH<E> {
    public abstract int A00();

    public abstract E A01();

    public final boolean equals(@NullableDecl Object obj) {
        if (!(obj instanceof AbstractC04890oH)) {
            return false;
        }
        AbstractC04890oH abstractC04890oH = (AbstractC04890oH) obj;
        return A00() == abstractC04890oH.A00() && Objects.equal(A01(), abstractC04890oH.A01());
    }

    public final int hashCode() {
        return AnonymousClass001.A03(A01()) ^ A00();
    }

    public final String toString() {
        String valueOf = String.valueOf(A01());
        int A00 = A00();
        return A00 != 1 ? AnonymousClass001.A0a(" x ", AnonymousClass001.A0i(valueOf), A00) : valueOf;
    }
}
