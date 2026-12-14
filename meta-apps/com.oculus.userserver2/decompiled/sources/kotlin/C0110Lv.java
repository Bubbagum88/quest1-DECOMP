package kotlin;

import androidx.annotation.NonNull;
import java.util.Iterator;
import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.Lv, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public class C0110Lv<K, V> implements Iterator<Map.Entry<K, V>>, C2y<K, V> {
    public C2x<K, V> A00;
    public boolean A01 = true;
    public final /* synthetic */ C2z A02;

    public C0110Lv(C2z c2z) {
        this.A02 = c2z;
    }

    @Override // kotlin.C2y
    public final void A2z(@NonNull C2x<K, V> c2x) {
        C2x<K, V> c2x2 = this.A00;
        if (c2x == c2x2) {
            C2x<K, V> c2x3 = c2x2.A01;
            this.A00 = c2x3;
            this.A01 = AnonymousClass00.A0f(c2x3);
        }
    }

    @Override // java.util.Iterator
    public final boolean hasNext() {
        C2x<K, V> c2x;
        if (this.A01) {
            c2x = this.A02.A02;
        } else {
            C2x<K, V> c2x2 = this.A00;
            if (c2x2 == null) {
                return false;
            }
            c2x = c2x2.A00;
        }
        return c2x != null;
    }

    @Override // java.util.Iterator
    public final /* bridge */ /* synthetic */ Object next() {
        C2x<K, V> c2x;
        if (this.A01) {
            this.A01 = false;
            c2x = this.A02.A02;
        } else {
            C2x<K, V> c2x2 = this.A00;
            c2x = c2x2 != null ? c2x2.A00 : null;
        }
        this.A00 = c2x;
        return c2x;
    }
}
