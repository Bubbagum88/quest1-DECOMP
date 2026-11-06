package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0BM, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BM<K, V> extends AbstractC02110Rh<K, V, C0BM<K, V>> implements C0RU<K, V, C0BM<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/0BM<TK;TV;>;)V */
    public C0BM(C0BM c0bm, Object obj, @NullableDecl int i) {
        super(c0bm, obj, i);
        this.A00 = null;
    }

    @Override // kotlin.InterfaceC04410jQ
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
