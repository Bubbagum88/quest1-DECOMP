package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0wz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06590wz<K, V> implements Iterator<Map.Entry<K, V>>, C03I<K, V> {
    public C03H<K, V> A00;
    public C03H<K, V> A01;

    public abstract C03H<K, V> A00(C03H<K, V> c03h);

    public abstract C03H<K, V> A01(C03H<K, V> c03h);

    @Override // kotlin.C03I
    public final void A9X(@NonNull C03H<K, V> c03h) {
        C03H<K, V> c03h2 = this.A00;
        if (c03h2 == c03h && c03h == this.A01) {
            c03h2 = null;
            this.A01 = null;
            this.A00 = null;
        }
        if (c03h2 == c03h) {
            c03h2 = A00(c03h2);
            this.A00 = c03h2;
        }
        C03H<K, V> c03h3 = this.A01;
        if (c03h3 == c03h) {
            this.A01 = (c03h3 == c03h2 || c03h2 == null) ? null : A01(c03h3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass001.A1W(this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C03H<K, V> c03h = this.A01;
        C03H<K, V> c03h2 = this.A00;
        this.A01 = (c03h == c03h2 || c03h2 == null) ? null : A01(c03h);
        return c03h;
    }

    public AbstractC06590wz(C03H<K, V> c03h, C03H<K, V> c03h2) {
        this.A00 = c03h2;
        this.A01 = c03h;
    }
}
