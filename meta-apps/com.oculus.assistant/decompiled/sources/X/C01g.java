package X;

import com.facebook.redex.IDxIteratorShape0S0300000;
import com.google.common.collect.BoundType;
import com.google.common.collect.ComparatorOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Collection;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;

/* renamed from: X.01g, reason: invalid class name */
/* loaded from: classes.dex */
public final class C01g extends C05S implements InterfaceC006904o {
    public transient Comparator A00;
    public transient NavigableSet A01;
    public transient Set A02;
    public final /* synthetic */ C03F A03;

    public C01g(C03F c03f) {
        this.A03 = c03f;
    }

    @Override // X.C05S, X.C03L
    /* renamed from: A1t, reason: merged with bridge method [inline-methods] */
    public final NavigableSet A1u() {
        NavigableSet navigableSet = this.A01;
        if (navigableSet != null) {
            return navigableSet;
        }
        C003602j c003602j = new C003602j(this);
        this.A01 = c003602j;
        return c003602j;
    }

    @Override // X.InterfaceC006904o
    public final C0By A22() {
        return this.A03.A3q();
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A3Q(Object obj, BoundType boundType) {
        return this.A03.A6Y(obj, boundType).A1o();
    }

    @Override // X.InterfaceC006904o
    public final C0By A3q() {
        return this.A03.A22();
    }

    @Override // X.InterfaceC006904o
    public final C0By A54() {
        return this.A03.A55();
    }

    @Override // X.InterfaceC006904o
    public final C0By A55() {
        return this.A03.A54();
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A6T(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return this.A03.A6T(boundType2, boundType, obj2, obj).A1o();
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A6Y(Object obj, BoundType boundType) {
        return this.A03.A3Q(obj, boundType).A1o();
    }

    @Override // X.InterfaceC006904o, X.C02M
    public final Comparator comparator() {
        Comparator comparator = this.A00;
        if (comparator != null) {
            return comparator;
        }
        Comparator comparator2 = this.A03.comparator();
        AbstractC004002w A00 = (comparator2 instanceof AbstractC004002w ? (AbstractC004002w) comparator2 : new ComparatorOrdering(comparator2)).A00();
        this.A00 = A00;
        return A00;
    }

    @Override // X.C05S, X.C03L, X.InterfaceC006904o
    public final Set entrySet() {
        Set set = this.A02;
        if (set != null) {
            return set;
        }
        C02P c02p = new C0Bw<E>() { // from class: X.05W
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return new IDxIteratorShape0S0300000((TreeMultiset) C01g.this.A03, 2);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return C01g.this.A03.entrySet().size();
            }

            @Override // X.C0Bw
            public final C03L A00() {
                return C01g.this;
            }
        };
        this.A02 = c02p;
        return c02p;
    }

    @Override // X.AbstractC01650Cc, java.util.Collection, java.lang.Iterable, X.C03L
    public final Iterator iterator() {
        InterfaceC006904o A1o = this.A03.A1o();
        return new C03J(A1o, A1o.entrySet().iterator());
    }

    @Override // X.C06E
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A03;
    }

    @Override // X.AbstractC01650Cc
    public final /* bridge */ /* synthetic */ Collection A01() {
        return this.A03;
    }

    @Override // X.InterfaceC006904o
    public final InterfaceC006904o A1o() {
        return this.A03;
    }

    @Override // X.AbstractC01650Cc, java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        int size = size();
        if (objArr.length < size) {
            objArr = AnonymousClass000.A0n(objArr, size);
        }
        Iterator<E> it = iterator();
        int i = 0;
        while (it.hasNext()) {
            objArr[i] = it.next();
            i++;
        }
        if (objArr.length > size) {
            objArr[size] = null;
        }
        return objArr;
    }

    @Override // X.C06E
    public final String toString() {
        return entrySet().toString();
    }

    public C01g() {
    }

    @Override // X.AbstractC01650Cc, java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
