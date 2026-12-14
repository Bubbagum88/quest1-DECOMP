package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0x0, reason: invalid class name */
/* loaded from: classes.dex */
public class C0x0<K, V> implements Iterator<Map.Entry<K, V>>, C03I<K, V> {
    public C03H<K, V> A00;
    public boolean A01 = true;
    public final /* synthetic */ C03J A02;

    public C0x0(C03J c03j) {
        this.A02 = c03j;
    }

    @Override // kotlin.C03I
    public final void A9X(@NonNull C03H<K, V> c03h) {
        C03H<K, V> c03h2 = this.A00;
        if (c03h == c03h2) {
            C03H<K, V> c03h3 = c03h2.A01;
            this.A00 = c03h3;
            this.A01 = AnonymousClass001.A1X(c03h3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C03H<K, V> c03h;
        if (this.A01) {
            c03h = this.A02.A02;
        } else {
            C03H<K, V> c03h2 = this.A00;
            if (c03h2 == null) {
                return false;
            }
            c03h = c03h2.A00;
        }
        return c03h != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C03H<K, V> c03h;
        if (this.A01) {
            this.A01 = false;
            c03h = this.A02.A02;
        } else {
            C03H<K, V> c03h2 = this.A00;
            c03h = c03h2 != null ? c03h2.A00 : null;
        }
        this.A00 = c03h;
        return c03h;
    }
}
