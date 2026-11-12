package kotlin;

import com.google.common.annotations.GwtCompatible;
import com.google.common.collect.BoundType;
import com.google.common.collect.GwtTransient;
import com.google.common.collect.Multiset;
import com.google.common.collect.Multisets$ImmutableEntry;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;
import org.checkerframework.checker.nullness.compatqual.MonotonicNonNullDecl;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

@GwtCompatible(emulated = true)
/* renamed from: X.07L, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07L<E> extends C0SR<E> implements C0B2<E> {

    @MonotonicNonNullDecl
    public transient C0B2<E> A00;

    @GwtTransient
    public final Comparator<? super E> comparator;

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A4B() {
        C04160is c04160is = new C04160is((TreeMultiset) this);
        if (c04160is.hasNext()) {
            return c04160is.next();
        }
        return null;
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A5A() {
        C04160is c04160is = new C04160is((TreeMultiset) this);
        if (!c04160is.hasNext()) {
            return null;
        }
        C0RC next = c04160is.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(next.A01(), next.A00());
        c04160is.remove();
        return multisets$ImmutableEntry;
    }

    @Override // kotlin.C0SR
    public final /* bridge */ /* synthetic */ Set A02() {
        return new AnonymousClass073(this);
    }

    @Override // kotlin.C0B2
    public final C0B2<E> A1y() {
        C0B2<E> c0b2 = this.A00;
        if (c0b2 != null) {
            return c0b2;
        }
        C003803y c003803y = new C003803y(this);
        this.A00 = c003803y;
        return c003803y;
    }

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/0B2<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0B2
    public final C0B2 A6X(@NullableDecl BoundType boundType, BoundType boundType2, @NullableDecl Object obj, Object obj2) {
        if (boundType == null || boundType2 == null) {
            throw null;
        }
        return A6l(obj, boundType).A3j(obj2, boundType2);
    }

    public C07L(Comparator<? super E> comparator) {
        if (comparator == null) {
            throw null;
        }
        this.comparator = comparator;
    }

    @Override // kotlin.C0SR, kotlin.InterfaceC04330jC
    /* renamed from: A23, reason: merged with bridge method [inline-methods] */
    public final NavigableSet<E> A24() {
        return (NavigableSet) super.A24();
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A2S() {
        Iterator<Multiset.Entry<E>> itA05 = A05();
        if (itA05.hasNext()) {
            return itA05.next();
        }
        return null;
    }

    @Override // kotlin.C0B2
    public final Multiset.Entry<E> A59() {
        Iterator<Multiset.Entry<E>> itA05 = A05();
        if (!itA05.hasNext()) {
            return null;
        }
        C0RC next = itA05.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(next.A01(), next.A00());
        itA05.remove();
        return multisets$ImmutableEntry;
    }

    @Override // kotlin.C0B2, kotlin.InterfaceC04200ix
    public final Comparator<? super E> comparator() {
        return this.comparator;
    }

    public C07L() {
        this(NaturalOrdering.A00);
    }
}
