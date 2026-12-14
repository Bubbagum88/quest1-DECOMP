package X;

import com.facebook.redex.IDxIteratorShape0S0300000;
import com.google.common.collect.BoundType;
import com.google.common.collect.Multisets$ImmutableEntry;
import com.google.common.collect.NaturalOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;

/* renamed from: X.03F, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C03F<E> extends AbstractC01680Cq<E> implements InterfaceC006904o<E> {
    public transient InterfaceC006904o A00;
    public final Comparator comparator;

    @Override // X.AbstractC01680Cq
    public final /* bridge */ /* synthetic */ Set A02() {
        return new C003602j(this);
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A1o() {
        InterfaceC006904o interfaceC006904o = this.A00;
        if (interfaceC006904o != null) {
            return interfaceC006904o;
        }
        C01g c01g = new C01g(this);
        this.A00 = c01g;
        return c01g;
    }

    @Override // X.InterfaceC006904o
    public final C0By A3q() {
        IDxIteratorShape0S0300000 iDxIteratorShape0S0300000 = new IDxIteratorShape0S0300000((TreeMultiset) this, 2);
        if (iDxIteratorShape0S0300000.hasNext()) {
            return (C0By) iDxIteratorShape0S0300000.next();
        }
        return null;
    }

    @Override // X.InterfaceC006904o
    public final C0By A55() {
        IDxIteratorShape0S0300000 iDxIteratorShape0S0300000 = new IDxIteratorShape0S0300000((TreeMultiset) this, 2);
        if (!iDxIteratorShape0S0300000.hasNext()) {
            return null;
        }
        C0By c0By = (C0By) iDxIteratorShape0S0300000.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(c0By.A01(), c0By.A00());
        iDxIteratorShape0S0300000.remove();
        return multisets$ImmutableEntry;
    }

    public C03F(Comparator comparator) {
        this.comparator = comparator;
    }

    @Override // X.AbstractC01680Cq, X.C03L
    /* renamed from: A1t */
    public final NavigableSet A1u() {
        return (NavigableSet) super.A1u();
    }

    @Override // X.InterfaceC006904o
    public final C0By A22() {
        Iterator A05 = A05();
        if (A05.hasNext()) {
            return (C0By) A05.next();
        }
        return null;
    }

    @Override // X.InterfaceC006904o
    public final C0By A54() {
        Iterator A05 = A05();
        if (!A05.hasNext()) {
            return null;
        }
        C0By c0By = (C0By) A05.next();
        Multisets$ImmutableEntry multisets$ImmutableEntry = new Multisets$ImmutableEntry(c0By.A01(), c0By.A00());
        A05.remove();
        return multisets$ImmutableEntry;
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A6T(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return A6Y(obj, boundType).A3Q(obj2, boundType2);
    }

    @Override // X.InterfaceC006904o, X.C02M
    public final Comparator comparator() {
        return this.comparator;
    }

    public C03F() {
        this(NaturalOrdering.A00);
    }
}
