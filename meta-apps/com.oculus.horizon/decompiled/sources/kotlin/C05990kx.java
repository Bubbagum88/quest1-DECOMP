package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.HashMap;

@RestrictTo({C02h.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0kx, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05990kx<K, V> extends AnonymousClass031<K, V> {
    public HashMap<K, C02z<K, V>> A00 = AnonymousClass000.A0l();

    @Override // kotlin.AnonymousClass031
    public final C02z<K, V> A00(K k) {
        return this.A00.get(k);
    }

    @Override // kotlin.AnonymousClass031
    public final V A01(@NonNull K k) {
        V v = (V) super.A01(k);
        this.A00.remove(k);
        return v;
    }

    @Override // kotlin.AnonymousClass031
    public final V A02(@NonNull K k, @NonNull V v) {
        C02z<K, V> c02zA00 = A00(k);
        if (c02zA00 != null) {
            return c02zA00.A03;
        }
        HashMap<K, C02z<K, V>> map = this.A00;
        C02z<K, V> c02z = new C02z<>(k, v);
        super.A00++;
        C02z<K, V> c02z2 = this.A01;
        if (c02z2 == null) {
            this.A02 = c02z;
        } else {
            c02z2.A00 = c02z;
            c02z.A01 = c02z2;
        }
        this.A01 = c02z;
        map.put(k, c02z);
        return null;
    }
}
