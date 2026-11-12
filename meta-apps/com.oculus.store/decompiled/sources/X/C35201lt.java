package X;

import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.1lt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35201lt<K, V> extends AbstractC35271m0<K, V> implements Iterator<Map.Entry<K, V>> {
    public C35181lr<K, V> A00;
    public boolean A01 = true;
    public final /* synthetic */ C35151lo A02;

    public C35201lt(C35151lo c35151lo) {
        this.A02 = c35151lo;
    }

    @Override // X.AbstractC35271m0
    public final void A00(C35181lr<K, V> c35181lr) {
        C35181lr<K, V> c35181lr2 = this.A00;
        if (c35181lr == c35181lr2) {
            C35181lr<K, V> c35181lr3 = c35181lr2.A01;
            this.A00 = c35181lr3;
            this.A01 = c35181lr3 == null;
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C35181lr<K, V> c35181lr;
        if (!this.A01) {
            C35181lr<K, V> c35181lr2 = this.A00;
            if (c35181lr2 != null) {
                c35181lr = c35181lr2.A00;
            }
        }
        c35181lr = this.A02.A02;
        return c35181lr != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C35181lr<K, V> c35181lr;
        if (this.A01) {
            this.A01 = false;
            c35181lr = this.A02.A02;
        } else {
            C35181lr<K, V> c35181lr2 = this.A00;
            c35181lr = c35181lr2 != null ? c35181lr2.A00 : null;
        }
        this.A00 = c35181lr;
        return c35181lr;
    }
}
