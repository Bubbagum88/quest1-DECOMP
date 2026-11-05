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
/* renamed from: X.05X, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C05X<E> extends AbstractC02180Ng<E> implements C07D<E> {

    @MonotonicNonNullDecl
    public transient C07D<E> A00;

    @GwtTransient
    public final Comparator<? super E> comparator;

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A4a() {
        C03460by c03460by = new C03460by((TreeMultiset) this);
        if (c03460by.hasNext()) {
            return c03460by.next();
        }
        return null;
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A6G() {
        C03460by c03460by = new C03460by((TreeMultiset) this);
        if (!c03460by.hasNext()) {
            return null;
        }
        AbstractC02010Lf next = c03460by.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(next.A00(), next.A01());
        c03460by.remove();
        return multisets$ImmutableEntry;
    }

    @Override // kotlin.AbstractC02180Ng
    public final /* bridge */ /* synthetic */ Set A02() {
        return new C05H(this);
    }

    @Override // kotlin.C07D
    public final C07D<E> A20() {
        C07D<E> c07d = this.A00;
        if (c07d != null) {
            return c07d;
        }
        C03U c03u = new C03U(this);
        this.A00 = c03u;
        return c03u;
    }

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/07D<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C07D
    public final C07D A8L(@NullableDecl BoundType boundType, BoundType boundType2, @NullableDecl Object obj, Object obj2) {
        if (boundType == null || boundType2 == null) {
            throw null;
        }
        return A8b(obj, boundType).A3y(obj2, boundType2);
    }

    public C05X(Comparator<? super E> comparator) {
        if (comparator == null) {
            throw null;
        }
        this.comparator = comparator;
    }

    @Override // kotlin.AbstractC02180Ng, kotlin.InterfaceC03730cu
    /* renamed from: A28, reason: merged with bridge method [inline-methods] */
    public final NavigableSet<E> A29() {
        return (NavigableSet) super.A29();
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A2Q() {
        Iterator<Multiset.Entry<E>> itA05 = A05();
        if (itA05.hasNext()) {
            return itA05.next();
        }
        return null;
    }

    @Override // kotlin.C07D
    public final Multiset.Entry<E> A6F() {
        Iterator<Multiset.Entry<E>> itA05 = A05();
        if (!itA05.hasNext()) {
            return null;
        }
        AbstractC02010Lf next = itA05.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(next.A00(), next.A01());
        itA05.remove();
        return multisets$ImmutableEntry;
    }

    @Override // kotlin.C07D, kotlin.InterfaceC03530cM
    public final Comparator<? super E> comparator() {
        return this.comparator;
    }

    public C05X() {
        this(NaturalOrdering.A00);
    }
}
