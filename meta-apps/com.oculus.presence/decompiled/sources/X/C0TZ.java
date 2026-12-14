package X;

import com.google.common.collect.BoundType;
import com.google.common.collect.Multisets$ImmutableEntry;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;

/* renamed from: X.0TZ, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0TZ<E> extends C0e1<E> implements C0Vv<E> {
    public transient C0Vv A00;
    public final Comparator comparator;

    @Override // X.C0Vv
    public final C0df A3l() {
        C0nV c0nV = new C0nV((TreeMultiset) this);
        if (c0nV.hasNext()) {
            return (C0df) c0nV.next();
        }
        return null;
    }

    @Override // X.C0Vv
    public final C0df A4y() {
        C0nV c0nV = new C0nV((TreeMultiset) this);
        if (!c0nV.hasNext()) {
            return null;
        }
        C0df c0df = (C0df) c0nV.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(c0df.A01(), c0df.A00());
        c0nV.remove();
        return multisets$ImmutableEntry;
    }

    @Override // X.C0e1
    public final /* bridge */ /* synthetic */ Set A02() {
        return new C0TN(this);
    }

    @Override // X.C0Vv
    public final C0Vv A1g() {
        C0Vv c0Vv = this.A00;
        if (c0Vv != null) {
            return c0Vv;
        }
        C0JJ c0jj = new C0JJ(this);
        this.A00 = c0jj;
        return c0jj;
    }

    @Override // X.C0Vv
    public final C0Vv A6L(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        if (boundType == null || boundType2 == null) {
            throw null;
        }
        return A6g(obj, boundType).A3R(obj2, boundType2);
    }

    public C0TZ(Comparator comparator) {
        if (comparator == null) {
            throw null;
        }
        this.comparator = comparator;
    }

    @Override // X.C0e1, X.C0sE
    /* renamed from: A1o, reason: merged with bridge method [inline-methods] */
    public final NavigableSet A1p() {
        return (NavigableSet) super.A1p();
    }

    @Override // X.C0Vv
    public final C0df A22() {
        Iterator A05 = A05();
        if (A05.hasNext()) {
            return (C0df) A05.next();
        }
        return null;
    }

    @Override // X.C0Vv
    public final C0df A4x() {
        Iterator A05 = A05();
        if (!A05.hasNext()) {
            return null;
        }
        C0df c0df = (C0df) A05.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(c0df.A01(), c0df.A00());
        A05.remove();
        return multisets$ImmutableEntry;
    }

    @Override // X.C0Vv, X.InterfaceC01080qs
    public final Comparator comparator() {
        return this.comparator;
    }

    public C0TZ() {
        this(NaturalOrdering.A00);
    }
}
