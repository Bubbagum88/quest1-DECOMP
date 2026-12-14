package X;

import com.facebook.redex.IDxIteratorShape2S0300000;
import com.google.common.collect.BoundType;
import com.google.common.collect.ComparatorOrdering;
import com.google.common.collect.TreeMultiset;
import java.lang.reflect.Array;
import java.util.Comparator;
import java.util.Iterator;
import java.util.NavigableSet;
import java.util.Set;

/* renamed from: X.029, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass029 extends AbstractC005007v implements C07O {
    public transient Comparator A00;
    public transient NavigableSet A01;
    public transient Set A02;
    public final /* synthetic */ C04F A03;

    public AnonymousClass029(C04F c04f) {
        this.A03 = c04f;
    }

    @Override // X.AbstractC03780Yj
    public final /* bridge */ /* synthetic */ Object A00() {
        return this.A03;
    }

    @Override // X.C07O
    public final C07O A24() {
        return this.A03;
    }

    @Override // X.AbstractC005007v, X.C0YT
    /* renamed from: A2E, reason: merged with bridge method [inline-methods] */
    public final NavigableSet A2F() {
        NavigableSet navigableSet = this.A01;
        if (navigableSet != null) {
            return navigableSet;
        }
        AnonymousClass046 anonymousClass046 = new AnonymousClass046(this);
        this.A01 = anonymousClass046;
        return anonymousClass046;
    }

    @Override // X.C07O
    public final C0Hv A2U() {
        return this.A03.A4q();
    }

    @Override // X.C07O
    public final C07O A4L(Object obj, BoundType boundType) {
        return this.A03.A86(obj, boundType).A24();
    }

    @Override // X.C07O
    public final C0Hv A4q() {
        return this.A03.A2U();
    }

    @Override // X.C07O
    public final C0Hv A6f() {
        return this.A03.A6g();
    }

    @Override // X.C07O
    public final C0Hv A6g() {
        return this.A03.A6f();
    }

    @Override // X.C07O
    public final C07O A83(BoundType boundType, BoundType boundType2, Object obj, Object obj2) {
        return this.A03.A83(boundType2, boundType, obj2, obj).A24();
    }

    @Override // X.C07O
    public final C07O A86(Object obj, BoundType boundType) {
        return this.A03.A4L(obj, boundType).A24();
    }

    @Override // X.C07O, X.C0YG
    public final Comparator comparator() {
        Comparator comparator = this.A00;
        if (comparator != null) {
            return comparator;
        }
        Comparator comparator2 = this.A03.comparator();
        C0YO A00 = (comparator2 instanceof C0YO ? (C0YO) comparator2 : new ComparatorOrdering(comparator2)).A00();
        this.A00 = A00;
        return A00;
    }

    @Override // X.AbstractC005007v, X.C0YT, X.C07O
    public final Set entrySet() {
        Set set = this.A02;
        if (set != null) {
            return set;
        }
        C0YI c0yi = new AbstractC01800Ht<E>() { // from class: X.07y
            @Override // X.AbstractC01800Ht
            public final C0YT A00() {
                return AnonymousClass029.this;
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
            public final Iterator iterator() {
                return new IDxIteratorShape2S0300000((TreeMultiset) AnonymousClass029.this.A03, 1);
            }

            @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
            public final int size() {
                return AnonymousClass029.this.A03.entrySet().size();
            }
        };
        this.A02 = c0yi;
        return c0yi;
    }

    @Override // X.C0ID, java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        C07O A24 = this.A03.A24();
        return new C0YS(A24, A24.entrySet().iterator());
    }

    @Override // X.C0ID, java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        int size = size();
        if (objArr.length < size) {
            objArr = (Object[]) Array.newInstance(objArr.getClass().getComponentType(), size);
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

    @Override // X.AbstractC03780Yj
    public final String toString() {
        return entrySet().toString();
    }

    public AnonymousClass029() {
    }

    @Override // X.C0ID, java.util.Collection
    public final Object[] toArray() {
        return toArray(new Object[size()]);
    }
}
