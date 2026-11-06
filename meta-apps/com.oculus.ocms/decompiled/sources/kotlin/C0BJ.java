package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0BJ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BJ<K, V> extends AbstractC02100Rg<K, V, C0BJ<K, V>> implements C0RO<K, V, C0BJ<K, V>> {
    public volatile InterfaceC04380jK<K, V, C0BJ<K, V>> A00;

    @Override // kotlin.InterfaceC04410jQ
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/0BJ<TK;TV;>;)V */
    public C0BJ(C0BJ c0bj, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c0bj, obj, referenceQueue, i);
        this.A00 = (InterfaceC04380jK<K, V, C0BJ<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0RO
    public final InterfaceC04380jK<K, V, C0BJ<K, V>> A3f() {
        return this.A00;
    }
}
