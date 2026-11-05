package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.07p, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07p<E> extends C0NT<E> implements InterfaceC03730cu<E> {
    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A10(E e, int i) {
        return ((C03U) this).A03.A10(e, i);
    }

    @Override // kotlin.InterfaceC03730cu
    public final int A1r(Object obj) {
        return ((C03U) this).A03.A1r(obj);
    }

    @Override // kotlin.InterfaceC03730cu
    public abstract Set<E> A29();

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A73(Object obj, int i) {
        return ((C03U) this).A03.A73(obj, i);
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final int A7c(E e, int i) {
        return ((C03U) this).A03.A7c(e, i);
    }

    @Override // kotlin.InterfaceC03730cu
    @CanIgnoreReturnValue
    public final boolean A7d(E e, int i, int i2) {
        return ((C03U) this).A03.A7d(e, i, i2);
    }

    @Override // kotlin.InterfaceC03730cu
    public abstract Set<Multiset.Entry<E>> entrySet();

    @Override // java.util.Collection, kotlin.InterfaceC03730cu
    public final int hashCode() {
        return ((C03U) this).A03.hashCode();
    }

    @Override // java.util.Collection, kotlin.InterfaceC03730cu
    public final boolean equals(@NullableDecl Object obj) {
        return obj == this || ((C03U) this).A03.equals(obj);
    }
}
