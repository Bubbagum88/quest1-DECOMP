package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* renamed from: X.0l0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC06020l0<K, V> implements Iterator<Map.Entry<K, V>>, AnonymousClass030<K, V> {
    public C02z<K, V> A00;
    public C02z<K, V> A01;

    public abstract C02z<K, V> A00(C02z<K, V> c02z);

    public abstract C02z<K, V> A01(C02z<K, V> c02z);

    @Override // kotlin.AnonymousClass030
    public final void A8Z(@NonNull C02z<K, V> c02z) {
        C02z<K, V> c02zA00 = this.A00;
        if (c02zA00 == c02z && c02z == this.A01) {
            c02zA00 = null;
            this.A01 = null;
            this.A00 = null;
        }
        if (c02zA00 == c02z) {
            c02zA00 = A00(c02zA00);
            this.A00 = c02zA00;
        }
        C02z<K, V> c02z2 = this.A01;
        if (c02z2 == c02z) {
            this.A01 = (c02z2 == c02zA00 || c02zA00 == null) ? null : A01(c02z2);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        return AnonymousClass000.A1V(this.A01);
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C02z<K, V> c02z = this.A01;
        C02z<K, V> c02z2 = this.A00;
        this.A01 = (c02z == c02z2 || c02z2 == null) ? null : A01(c02z);
        return c02z;
    }

    public AbstractC06020l0(C02z<K, V> c02z, C02z<K, V> c02z2) {
        this.A00 = c02z2;
        this.A01 = c02z;
    }
}
