package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Rk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02140Rk<K, V> extends C0kB<K, V> {

    @NullableDecl
    public C02140Rk<K, V> A00;

    @NullableDecl
    public C02140Rk<K, V> A01;

    @NullableDecl
    public V A02;

    @NullableDecl
    public C02140Rk<K, V> A03;

    @NullableDecl
    public C02140Rk<K, V> A04;

    @NullableDecl
    public final K A05;

    @Override // kotlin.C0kB, java.util.Map.Entry
    public final V setValue(@NullableDecl V v) {
        V v2 = this.A02;
        this.A02 = v;
        return v2;
    }

    public C02140Rk(@NullableDecl K k, @NullableDecl V v) {
        this.A05 = k;
        this.A02 = v;
    }

    @Override // kotlin.C0kB, java.util.Map.Entry
    public final K getKey() {
        return this.A05;
    }

    @Override // kotlin.C0kB, java.util.Map.Entry
    public final V getValue() {
        return this.A02;
    }
}
