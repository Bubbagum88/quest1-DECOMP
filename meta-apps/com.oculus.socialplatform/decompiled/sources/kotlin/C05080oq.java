package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0oq, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C05080oq<K, V> extends C1F3<K, V> {

    @NullableDecl
    public C05080oq<K, V> A00;

    @NullableDecl
    public C05080oq<K, V> A01;

    @NullableDecl
    public V A02;

    @NullableDecl
    public C05080oq<K, V> A03;

    @NullableDecl
    public C05080oq<K, V> A04;

    @NullableDecl
    public final K A05;

    @Override // kotlin.C1F3, java.util.Map.Entry
    public final V setValue(@NullableDecl V v) {
        V v2 = this.A02;
        this.A02 = v;
        return v2;
    }

    public C05080oq(@NullableDecl K k, @NullableDecl V v) {
        this.A05 = k;
        this.A02 = v;
    }

    @Override // kotlin.C1F3, java.util.Map.Entry
    public final K getKey() {
        return this.A05;
    }

    @Override // kotlin.C1F3, java.util.Map.Entry
    public final V getValue() {
        return this.A02;
    }
}
