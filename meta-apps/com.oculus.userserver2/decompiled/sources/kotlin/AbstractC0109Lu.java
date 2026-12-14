package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.Lu, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC0109Lu<K, V> implements Iterator<Map.Entry<K, V>>, C2y<K, V> {
    public C2x<K, V> A00;
    public C2x<K, V> A01;

    public abstract C2x<K, V> A00(C2x<K, V> c2x);

    public abstract C2x<K, V> A01(C2x<K, V> c2x);

    @Override // kotlin.C2y
    public final void A2z(@NonNull C2x<K, V> c2x) {
        C2x<K, V> c2x2 = this.A00;
        if (c2x2 == c2x && c2x == this.A01) {
            c2x2 = null;
            this.A01 = null;
            this.A00 = null;
        }
        if (c2x2 == c2x) {
            c2x2 = A00(c2x2);
            this.A00 = c2x2;
        }
        C2x<K, V> c2x3 = this.A01;
        if (c2x3 == c2x) {
            this.A01 = (c2x3 == c2x2 || c2x2 == null) ? null : A01(c2x3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass00.A0e(this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C2x<K, V> c2x = this.A01;
        C2x<K, V> c2x2 = this.A00;
        this.A01 = (c2x == c2x2 || c2x2 == null) ? null : A01(c2x);
        return c2x;
    }

    public AbstractC0109Lu(C2x<K, V> c2x, C2x<K, V> c2x2) {
        this.A00 = c2x2;
        this.A01 = c2x;
    }
}
