package kotlin;

import java.util.Map;

/* JADX INFO: Add missing generic type declarations: [V, K] */
/* renamed from: X.0wy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public class C06580wy<K, V> extends C03c<K, V> {
    public final /* synthetic */ C0wx A00;

    public C06580wy(C0wx c0wx) {
        this.A00 = c0wx;
    }

    @Override // kotlin.C03c
    public final int A00() {
        return ((C03d) this.A00).A00;
    }

    @Override // kotlin.C03c
    public final int A01(Object obj) {
        return this.A00.A05(obj);
    }

    @Override // kotlin.C03c
    public final int A02(Object obj) {
        return this.A00.A04(obj);
    }

    @Override // kotlin.C03c
    public final Object A03(int i, int i2) {
        return this.A00.A02[(i << 1) + i2];
    }

    @Override // kotlin.C03c
    public final V A04(int i, V v) {
        return this.A00.A07(i, v);
    }

    @Override // kotlin.C03c
    public final void A06() {
        this.A00.clear();
    }

    @Override // kotlin.C03c
    public final void A07(int i) {
        this.A00.A06(i);
    }

    @Override // kotlin.C03c
    public final void A08(K k, V v) {
        this.A00.put(k, v);
    }

    @Override // kotlin.C03c
    public final Map<K, V> A05() {
        return this.A00;
    }
}
