package X;

import com.facebook.react.views.scroll.VirtualView;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0hZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C12860hZ implements Collection, InterfaceC11500er {
    public final Map A00 = AnonymousClass000.A0y();

    @Override // java.util.Collection
    public final /* bridge */ /* synthetic */ boolean add(Object obj) {
        throw AnonymousClass000.A0a("getVirtualViewID");
    }

    @Override // java.util.Collection
    public final boolean addAll(Collection<? extends VirtualView> collection) {
        C12060fs.A0P(collection, 0);
        Iterator<? extends VirtualView> it = collection.iterator();
        if (!it.hasNext()) {
            return false;
        }
        it.next();
        throw AnonymousClass000.A0a("getVirtualViewID");
    }

    @Override // java.util.Collection
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean contains(Object obj) {
        return false;
    }

    @Override // java.util.Collection
    public final boolean containsAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        if (!collection.isEmpty()) {
            Iterator<?> it = collection.iterator();
            while (it.hasNext()) {
                it.next();
                if (!contains(null)) {
                    return false;
                }
            }
        }
        return true;
    }

    @Override // java.util.Collection
    public final boolean isEmpty() {
        return AnonymousClass000.A1U(size());
    }

    @Override // java.util.Collection, java.lang.Iterable
    public final Iterator<VirtualView> iterator() {
        return AnonymousClass000.A0t().iterator();
    }

    @Override // java.util.Collection
    public final /* bridge */ boolean remove(Object obj) {
        return false;
    }

    @Override // java.util.Collection
    public final boolean removeAll(Collection<?> collection) {
        C12060fs.A0P(collection, 0);
        Iterator<?> it = collection.iterator();
        boolean z = false;
        while (it.hasNext()) {
            it.next();
            if (remove(null)) {
                z = true;
            }
        }
        return z;
    }

    @Override // java.util.Collection
    public final boolean retainAll(Collection<?> collection) {
        throw new Error("IntervalTree does not support retainAll yet");
    }

    @Override // java.util.Collection
    public final /* bridge */ int size() {
        return this.A00.size();
    }

    @Override // java.util.Collection
    public final <T> T[] toArray(T[] tArr) {
        C12060fs.A0P(tArr, 0);
        return (T[]) AbstractC12910he.A01(this, tArr);
    }

    @Override // java.util.Collection
    public final Object[] toArray() {
        return AbstractC12910he.A00(this);
    }
}
