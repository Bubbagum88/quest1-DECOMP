package X;

import java.util.Collection;
import java.util.Set;

/* renamed from: X.0C9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0C9<K, V> extends C03U<K, Collection<V>> {
    public final C03R A00;

    @Override // X.C03U
    public final Set A02() {
        return new AnonymousClass053(this);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final void clear() {
        this.A00.clear();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean containsKey(Object obj) {
        return this.A00.containsKey(obj);
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final boolean isEmpty() {
        return this.A00.isEmpty();
    }

    @Override // X.C03U, java.util.AbstractMap, java.util.Map
    public final Set keySet() {
        return this.A00.keySet();
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final int size() {
        return this.A00.keySet().size();
    }

    public C0C9(C03R c03r) {
        this.A00 = c03r;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object get(Object obj) {
        if (containsKey(obj)) {
            return this.A00.A2B(obj);
        }
        return null;
    }

    @Override // java.util.AbstractMap, java.util.Map
    public final /* bridge */ /* synthetic */ Object remove(Object obj) {
        if (containsKey(obj)) {
            return this.A00.A5d(obj);
        }
        return null;
    }
}
