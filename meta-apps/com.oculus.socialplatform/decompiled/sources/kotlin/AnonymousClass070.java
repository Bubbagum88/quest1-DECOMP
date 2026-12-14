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
/* renamed from: X.070, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class AnonymousClass070<E> extends C0pR<E> implements C0FU<E> {

    @MonotonicNonNullDecl
    public transient C0FU<E> A00;

    @GwtTransient
    public final Comparator<? super E> comparator;

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A5T() {
        C0B5 c0b5 = new C0B5((TreeMultiset) this);
        if (c0b5.hasNext()) {
            return c0b5.next();
        }
        return null;
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A7N() {
        C0B5 c0b5 = new C0B5((TreeMultiset) this);
        if (!c0b5.hasNext()) {
            return null;
        }
        AbstractC04890oH next = c0b5.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(next.A01(), next.A00());
        c0b5.remove();
        return multisets$ImmutableEntry;
    }

    @Override // kotlin.C0pR
    public final /* bridge */ /* synthetic */ Set A02() {
        return new C06U(this);
    }

    @Override // kotlin.C0FU
    public final C0FU<E> A2H() {
        C0FU<E> c0fu = this.A00;
        if (c0fu != null) {
            return c0fu;
        }
        AnonymousClass017 anonymousClass017 = new AnonymousClass017(this);
        this.A00 = anonymousClass017;
        return anonymousClass017;
    }

    public AnonymousClass070(Comparator<? super E> comparator) {
        this.comparator = comparator;
    }

    @Override // kotlin.C0pR, kotlin.C0vI
    /* renamed from: A2L */
    public final NavigableSet<E> A2M() {
        return (NavigableSet) super.A2M();
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A2f() {
        Iterator<Multiset.Entry<E>> A05 = A05();
        if (A05.hasNext()) {
            return A05.next();
        }
        return null;
    }

    @Override // kotlin.C0FU
    public final Multiset.Entry<E> A7M() {
        Iterator<Multiset.Entry<E>> A05 = A05();
        if (!A05.hasNext()) {
            return null;
        }
        AbstractC04890oH next = A05.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(next.A01(), next.A00());
        A05.remove();
        return multisets$ImmutableEntry;
    }

    /* JADX WARN: Incorrect types in method signature: (TE;Lcom/google/common/collect/BoundType;TE;Lcom/google/common/collect/BoundType;)LX/0FU<TE;>; */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.C0FU
    public final C0FU A9M(@NullableDecl BoundType boundType, BoundType boundType2, @NullableDecl Object obj, Object obj2) {
        return A9Y(obj, boundType).A4s(obj2, boundType2);
    }

    @Override // kotlin.C0FU, kotlin.InterfaceC01600Gb
    public final Comparator<? super E> comparator() {
        return this.comparator;
    }

    public AnonymousClass070() {
        this(NaturalOrdering.A00);
    }
}
