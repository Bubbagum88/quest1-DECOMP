package X;

import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* JADX WARN: Incorrect class signature: super class is equals to this class */
/* renamed from: X.1mX, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35601mX<K, V> extends AbstractC30731dj {
    public final C35591mW<K, V> A00;

    public C35601mX(C35591mW<K, V> c35591mW) {
        this.A00 = c35591mW;
    }

    @Override // X.AbstractC30731dj, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean addAll(Collection<? extends Map.Entry<K, V>> collection) {
        throw AnonymousClass000.A0p();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final /* bridge */ boolean contains(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry<? extends K, ? extends V> entry = (Map.Entry) obj;
        C12060fs.A0P(entry, 0);
        return this.A00.A07(entry);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean containsAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        C35591mW<K, V> c35591mW = this.A00;
        for (Object obj : collection) {
            if (obj == null) {
                return false;
            }
            try {
                if (!c35591mW.A07((Map.Entry) obj)) {
                    return false;
                }
            } catch (ClassCastException unused) {
                return false;
            }
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator<Map.Entry<K, V>> iterator() {
        return new C35671me(this.A00);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final /* bridge */ boolean remove(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        Map.Entry entry = (Map.Entry) obj;
        C12060fs.A0P(entry, 0);
        C35591mW<K, V> c35591mW = this.A00;
        c35591mW.A06();
        int iA00 = C35591mW.A00(entry.getKey(), c35591mW);
        if (iA00 < 0) {
            return false;
        }
        V[] vArr = c35591mW.valuesArray;
        C12060fs.A0O(vArr);
        if (!C12060fs.areEqual(vArr[iA00], entry.getValue())) {
            return false;
        }
        C35591mW.A03(c35591mW, iA00);
        return true;
    }

    @Override // java.util.AbstractSet, java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean removeAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        this.A00.A06();
        return super.removeAll(collection);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean retainAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        this.A00.A06();
        return super.retainAll(collection);
    }

    public C35601mX() {
    }
}
