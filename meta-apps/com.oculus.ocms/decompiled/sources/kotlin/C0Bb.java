package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.Multiset;
import com.google.errorprone.annotations.CanIgnoreReturnValue;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible
/* renamed from: X.0Bb, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0Bb<E> extends C0SG<E> implements InterfaceC04330jC<E> {
    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A15(E e, int i) {
        return ((C003803y) this).A03.A15(e, i);
    }

    @Override // kotlin.InterfaceC04330jC
    public final int A1m(Object obj) {
        return ((C003803y) this).A03.A1m(obj);
    }

    @Override // kotlin.InterfaceC04330jC
    public abstract Set<E> A24();

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A5f(Object obj, int i) {
        return ((C003803y) this).A03.A5f(obj, i);
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final int A68(E e, int i) {
        return ((C003803y) this).A03.A68(e, i);
    }

    @Override // kotlin.InterfaceC04330jC
    @CanIgnoreReturnValue
    public final boolean A69(E e, int i, int i2) {
        return ((C003803y) this).A03.A69(e, i, i2);
    }

    @Override // kotlin.InterfaceC04330jC
    public abstract Set<Multiset.Entry<E>> entrySet();

    @Override // java.util.Collection, kotlin.InterfaceC04330jC
    public final int hashCode() {
        return ((C003803y) this).A03.hashCode();
    }

    @Override // java.util.Collection, kotlin.InterfaceC04330jC
    public final boolean equals(@NullableDecl Object obj) {
        return obj == this || ((C003803y) this).A03.equals(obj);
    }
}
