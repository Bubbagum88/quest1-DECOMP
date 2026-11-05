package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0kz, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06010kz<K, V> implements Iterator<Map.Entry<K, V>>, AnonymousClass030<K, V> {
    public C02z<K, V> A00;
    public boolean A01 = true;
    public final /* synthetic */ AnonymousClass031 A02;

    public C06010kz(AnonymousClass031 anonymousClass031) {
        this.A02 = anonymousClass031;
    }

    @Override // kotlin.AnonymousClass030
    public final void A8Z(@NonNull C02z<K, V> c02z) {
        C02z<K, V> c02z2 = this.A00;
        if (c02z == c02z2) {
            C02z<K, V> c02z3 = c02z2.A01;
            this.A00 = c02z3;
            this.A01 = AnonymousClass000.A1W(c02z3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C02z<K, V> c02z;
        if (this.A01) {
            c02z = this.A02.A02;
        } else {
            C02z<K, V> c02z2 = this.A00;
            if (c02z2 == null) {
                return false;
            }
            c02z = c02z2.A00;
        }
        return c02z != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C02z<K, V> c02z;
        if (this.A01) {
            this.A01 = false;
            c02z = this.A02.A02;
        } else {
            C02z<K, V> c02z2 = this.A00;
            c02z = c02z2 != null ? c02z2.A00 : null;
        }
        this.A00 = c02z;
        return c02z;
    }
}
