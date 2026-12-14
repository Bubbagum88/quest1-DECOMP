package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.HashMap;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0x1, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0x1<K, V> extends C03J<K, V> {
    public HashMap<K, C03H<K, V>> A00 = AnonymousClass001.A0p();

    @Override // kotlin.C03J
    public final C03H<K, V> A00(K k) {
        return this.A00.get(k);
    }

    @Override // kotlin.C03J
    public final V A01(@NonNull K k) {
        V v = (V) super.A01(k);
        this.A00.remove(k);
        return v;
    }

    @Override // kotlin.C03J
    public final V A02(@NonNull K k, @NonNull V v) {
        C03H<K, V> A00 = A00(k);
        if (A00 != null) {
            return A00.A03;
        }
        HashMap<K, C03H<K, V>> hashMap = this.A00;
        C03H<K, V> c03h = new C03H<>(k, v);
        super.A00++;
        C03H<K, V> c03h2 = this.A01;
        if (c03h2 == null) {
            this.A02 = c03h;
        } else {
            c03h2.A00 = c03h;
            c03h.A01 = c03h2;
        }
        this.A01 = c03h;
        hashMap.put(k, c03h);
        return null;
    }
}
