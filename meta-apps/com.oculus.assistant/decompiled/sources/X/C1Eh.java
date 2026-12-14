package X;

import java.util.AbstractSet;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [K] */
/* renamed from: X.1Eh, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Eh<K> extends AbstractSet<K> {
    public final /* synthetic */ C14321Ee A00;

    public C1Eh(C14321Ee c14321Ee) {
        this.A00 = c14321Ee;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean contains(Object obj) {
        return this.A00.containsKey(obj);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new AbstractC14351Ei() { // from class: X.1Ej
            {
                super(C1Eh.this.A00);
            }

            @Override // java.util.Iterator
            public final Object next() {
                return A00().A07;
            }
        };
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        C14321Ee c14321Ee = this.A00;
        C14331Ef c14331Ef = null;
        if (obj == null) {
            return false;
        }
        try {
            c14331Ef = C14321Ee.A00(c14321Ee, obj, false);
        } catch (ClassCastException unused) {
        }
        if (c14331Ef == null) {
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
