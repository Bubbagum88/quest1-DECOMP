package X;

import com.google.common.base.Function;
import com.google.common.collect.IDxTIteratorShape1S0100000;
import java.util.Collection;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.053, reason: invalid class name */
/* loaded from: classes.dex */
public final class AnonymousClass053<K, V> extends C0CD<K, Collection<V>> {
    public final /* synthetic */ C0C9 A00;

    public AnonymousClass053(C0C9 c0c9) {
        this.A00 = c0c9;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.lang.Iterable, java.util.Set
    public final Iterator iterator() {
        return new IDxTIteratorShape1S0100000(new Function() { // from class: X.0CA
            @Override // com.google.common.base.Function
            public final /* bridge */ /* synthetic */ Object apply(Object obj) {
                return AnonymousClass053.this.A00.A00.A2B(obj);
            }
        }, this.A00.A00.keySet().iterator(), 0);
    }

    @Override // X.C0CD
    public final Map A00() {
        return this.A00;
    }

    @Override // java.util.AbstractCollection, java.util.Collection, java.util.Set
    public final boolean remove(Object obj) {
        if (!contains(obj)) {
            return false;
        }
        C0C9 c0c9 = this.A00;
        c0c9.A00.keySet().remove(((Map.Entry) obj).getKey());
        return true;
    }
}
