package kotlin;

import java.util.AbstractSet;
import java.util.Iterator;

/* JADX INFO: Add missing generic type declarations: [K] */
/* loaded from: classes2.dex */
public final class ik<K> extends AbstractSet<K> {
    public final /* synthetic */ C0243hv A00;

    public ik(C0243hv c0243hv) {
        this.A00 = c0243hv;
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
    public final Iterator<K> iterator() {
        return new C0255is(this);
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        C0243hv c0243hv = this.A00;
        C0244hw c0244hw = null;
        if (obj == null) {
            return false;
        }
        try {
            c0244hw = C0243hv.A00(c0243hv, obj, false);
        } catch (ClassCastException unused) {
        }
        if (c0244hw == null) {
            return false;
        }
        c0243hv.A05(c0244hw, true);
        return true;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final int size() {
        return this.A00.size;
    }
}
