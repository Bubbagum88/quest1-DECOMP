package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.07f, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007807f<K, V> extends C0M8<K, V, C007807f<K, V>> implements InterfaceC02060Lv<K, V, C007807f<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/07f<TK;TV;>;)V */
    public C007807f(C007807f c007807f, Object obj, @NullableDecl int i) {
        super(c007807f, obj, i);
        this.A00 = null;
    }

    @Override // kotlin.InterfaceC03810dG
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
