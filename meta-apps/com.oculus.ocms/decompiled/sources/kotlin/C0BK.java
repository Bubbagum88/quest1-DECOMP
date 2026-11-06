package kotlin;

import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0BK, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BK<K, V> extends AbstractC02100Rg<K, V, C0BK<K, V>> implements C0RU<K, V, C0BK<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/0BK<TK;TV;>;)V */
    public C0BK(C0BK c0bk, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c0bk, obj, referenceQueue, i);
        this.A00 = null;
    }

    @Override // kotlin.InterfaceC04410jQ
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
