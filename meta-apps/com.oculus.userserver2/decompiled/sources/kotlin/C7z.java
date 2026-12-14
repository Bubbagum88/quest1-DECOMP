package kotlin;

import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.7z, reason: invalid class name */
/* loaded from: classes.dex */
public final class C7z<K, V> extends CJ<K, V, C7z<K, V>> implements C6<K, V, C7z<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/7z<TK;TV;>;)V */
    public C7z(C7z c7z, Object obj, @NullableDecl int i) {
        super(c7z, obj, i);
        this.A00 = null;
    }

    @Override // kotlin.WF
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
