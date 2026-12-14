package X;

import java.util.AbstractSet;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.1Eg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C14341Eg<K, V> extends AbstractSet<Map.Entry<K, V>> {
    public final /* synthetic */ C14321Ee A00;

    public C14341Eg(C14321Ee c14321Ee) {
        this.A00 = c14321Ee;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        C14321Ee c14321Ee = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C14331Ef c14331Ef = null;
        if (key == null) {
            return false;
        }
        try {
            c14331Ef = C14321Ee.A00(c14321Ee, key, false);
        } catch (ClassCastException unused) {
        }
        if (c14331Ef == null) {
            return false;
        }
        Object obj2 = c14331Ef.A06;
        Object value = entry.getValue();
        if (obj2 != value) {
            return obj2 != null && obj2.equals(value);
        }
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new AbstractC14351Ei() { // from class: X.1Ek
            {
                super(C14341Eg.this.A00);
            }

            @Override // java.util.Iterator
            public final /* bridge */ /* synthetic */ Object next() {
                return A00();
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (!(obj instanceof Map.Entry)) {
            return false;
        }
        C14321Ee c14321Ee = this.A00;
        Map.Entry entry = (Map.Entry) obj;
        Object key = entry.getKey();
        C14331Ef c14331Ef = null;
        if (key == null) {
            return false;
        }
        try {
            c14331Ef = C14321Ee.A00(c14321Ee, key, false);
        } catch (ClassCastException unused) {
        }
        if (c14331Ef == null) {
            return false;
        }
        Object obj2 = c14331Ef.A06;
        Object value = entry.getValue();
        if (obj2 != value && (obj2 == null || !obj2.equals(value))) {
            return false;
        }
        c14321Ee.A05(c14331Ef, true);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
