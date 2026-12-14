package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0G1, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0G1<E> extends C0pH<E> implements C0vI<E> {
    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A19(E e, int i) {
        return ((AnonymousClass017) this).A03.A19(e, i);
    }

    @Override // kotlin.C0vI
    public final int A25(Object obj) {
        return ((AnonymousClass017) this).A03.A25(obj);
    }

    @Override // kotlin.C0vI
    public abstract Set<E> A2M();

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A7q(Object obj, int i) {
        return ((AnonymousClass017) this).A03.A7q(obj, i);
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public final int A8c(E e, int i) {
        return ((AnonymousClass017) this).A03.A8c(e, i);
    }

    @Override // kotlin.C0vI
    @CanIgnoreReturnValue
    public final boolean A8d(E e, int i, int i2) {
        return ((AnonymousClass017) this).A03.A8d(e, i, i2);
    }

    @Override // kotlin.C0vI
    public abstract Set<Multiset.Entry<E>> entrySet();

    @Override // java.util.Collection, kotlin.C0vI
    public final int hashCode() {
        return ((AnonymousClass017) this).A03.hashCode();
    }

    @Override // java.util.Collection, kotlin.C0vI
    public final boolean equals(@NullableDecl Object obj) {
        return obj == this || ((AnonymousClass017) this).A03.equals(obj);
    }
}
