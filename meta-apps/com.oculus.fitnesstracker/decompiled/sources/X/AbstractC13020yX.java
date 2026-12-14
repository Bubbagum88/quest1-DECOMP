package X;

import java.util.Collection;
import java.util.Iterator;
import kotlin.jvm.internal.KtLambdaShape1S0100000;

/* renamed from: X.0yX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC13020yX<E> implements Collection<E>, InterfaceC03730Ty {
    @Override // java.util.Collection
    public final boolean containsAll(Collection collection) {
        C0U5.A04(collection, 0);
        if (collection.isEmpty()) {
            return true;
        }
        Iterator it = collection.iterator();
        while (it.hasNext()) {
            if (!contains(it.next())) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator iterator() {
        return new C13070ye((AbstractC13040yb) this);
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this instanceof C0vh ? ((C0vh) this).A00.size() : ((C13030ya) this).A00;
    }

    @Override // java.util.Collection
    public final Object[] toArray(Object[] objArr) {
        C0U5.A04(objArr, 0);
        return C13060yd.A01(this, objArr);
    }

    @Override // java.util.Collection
    public final boolean contains(Object obj) {
        if (!(this instanceof Collection) || !isEmpty()) {
            Iterator it = iterator();
            while (it.hasNext()) {
                if (C0U5.A09(it.next(), obj)) {
                    return true;
                }
            }
        }
        return false;
    }

    public final String toString() {
        KtLambdaShape1S0100000 ktLambdaShape1S0100000 = new KtLambdaShape1S0100000(this, 1);
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append((CharSequence) "[");
        int i = 0;
        for (E e : this) {
            i++;
            if (i > 1) {
                A0e.append((CharSequence) ", ");
            }
            A0e.append((CharSequence) ktLambdaShape1S0100000.invoke(e));
        }
        A0e.append((CharSequence) "]");
        String obj = A0e.toString();
        C0U5.A01(obj);
        return obj;
    }

    @Override // java.util.Collection
    public final boolean add(Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection
    public final void clear() {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A1Q(size());
    }

    @Override // java.util.Collection
    public final boolean remove(Object obj) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection collection) {
        throw C06910gm.A0s();
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return C13060yd.A00(this);
    }
}
