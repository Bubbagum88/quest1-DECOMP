package kotlin;

import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.HashMap;

@RestrictTo({C2g.LIBRARY_GROUP_PREFIX})
/* renamed from: X.Lw, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0111Lw<K, V> extends C2z<K, V> {
    public HashMap<K, C2x<K, V>> A00 = AnonymousClass00.A0Q();

    @Override // kotlin.C2z
    public final C2x<K, V> A00(K k) {
        return this.A00.get(k);
    }

    @Override // kotlin.C2z
    public final V A01(@NonNull K k) {
        V v = (V) super.A01(k);
        this.A00.remove(k);
        return v;
    }

    @Override // kotlin.C2z
    public final V A02(@NonNull K k, @NonNull V v) {
        C2x<K, V> A00 = A00(k);
        if (A00 != null) {
            return A00.A03;
        }
        HashMap<K, C2x<K, V>> hashMap = this.A00;
        C2x<K, V> c2x = new C2x<>(k, v);
        super.A00++;
        C2x<K, V> c2x2 = this.A01;
        if (c2x2 == null) {
            this.A02 = c2x;
        } else {
            c2x2.A00 = c2x;
            c2x.A01 = c2x2;
        }
        this.A01 = c2x;
        hashMap.put(k, c2x);
        return null;
    }
}
