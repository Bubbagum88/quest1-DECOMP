package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Fk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01570Fk<K, V> extends AbstractC05040om<K, V, C01570Fk<K, V>> implements C0oT<K, V, C01570Fk<K, V>> {
    public volatile C0ET<K, V, C01570Fk<K, V>> A00;

    @Override // kotlin.C19x
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/0Fk<TK;TV;>;)V */
    public C01570Fk(C01570Fk c01570Fk, Object obj, @NullableDecl int i) {
        super(c01570Fk, obj, i);
        this.A00 = (C0ET<K, V, C01570Fk<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0oT
    public final C0ET<K, V, C01570Fk<K, V>> A4f() {
        return this.A00;
    }
}
