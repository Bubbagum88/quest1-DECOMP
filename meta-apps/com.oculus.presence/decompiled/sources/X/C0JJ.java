package X;

import com.google.common.collect.BoundType;
import com.google.common.collect.ComparatorOrdering;
import com.google.common.collect.TreeMultiset;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;

/* renamed from: X.0JJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0JJ extends C0WF implements C0Vv {
    public transient Comparator A00;
    public transient NavigableSet A01;
    public transient Set A02;
    public final /* synthetic */ C0TZ A03;

    public C0JJ(C0TZ c0tz) {
        this.A03 = c0tz;
    }

    @Override // X.C0WF, X.C0sE
    /* renamed from: A1o */
    public final NavigableSet A1p() {
        NavigableSet navigableSet = this.A01;
        if (navigableSet != null) {
            return navigableSet;
        }
        C0TN c0tn = new C0TN(this);
        this.A01 = c0tn;
        return c0tn;
    }

    @Override // X.C0Vv
    public final C0df A22() {
        return this.A03.A3l();
    }

    @Override // X.C0Vv
    public final C0Vv A3R(Object obj, BoundType boundType) {
        return this.A03.A6g(obj, boundType).A1g();
    }

    @Override // X.C0Vv
    public final C0df A3l() {
        return this.A03.A22();
    }

    @Override // X.C0Vv
    public final C0df A4x() {
        return this.A03.A4y();
    }

    @Override // X.C0Vv
    public final C0df A4y() {
        return this.A03.A4x();
    }

    @Override // X.C0Vv
    public final C0Vv A6L(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return this.A03.A6L(boundType2, boundType, obj2, obj).A1g();
    }

    @Override // X.C0Vv
    public final C0Vv A6g(Object obj, BoundType boundType) {
        return this.A03.A3R(obj, boundType).A1g();
    }

    @Override // X.C0Vv, X.InterfaceC01080qs
    public final Comparator comparator() {
        Comparator comparator = this.A00;
        if (comparator != null) {
            return comparator;
        }
        Comparator comparator2 = this.A03.comparator();
        AbstractC01180rh A00 = (comparator2 instanceof AbstractC01180rh ? (AbstractC01180rh) comparator2 : new ComparatorOrdering(comparator2)).A00();
        this.A00 = A00;
        return A00;
    }

    @Override // X.C0WF, X.C0sE, X.C0Vv
    public final Set entrySet() {
        Set set = this.A02;
        if (set != null) {
            return set;
        }
        C0rC c0rC = new C0dd<E>() { // from class: X.0WG
            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return new C0nV((TreeMultiset) C0JJ.this.A03);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return C0JJ.this.A03.entrySet().size();
            }

            @Override // X.C0dd
            public final C0sE A00() {
                return C0JJ.this;
            }
        };
        this.A02 = c0rC;
        return c0rC;
    }

    @Override // X.C0dy, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        C0Vv A1g = this.A03.A1g();
        return new C01320sC(A1g, A1g.entrySet().iterator());
    }

    @Override // X.AbstractC01950zL
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A03;
    }

    @Override // X.C0Vv
    public final C0Vv A1g() {
        return this.A03;
    }

    @Override // X.C0dy, java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        int size = size();
        if (objArr.length < size) {
            objArr = (Object[]) AnonymousClass002.A0k(objArr, size);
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

    @Override // X.AbstractC01950zL
    public final String toString() {
        return entrySet().toString();
    }

    public C0JJ() {
    }

    @Override // X.C0dy, java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
