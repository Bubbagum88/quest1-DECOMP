package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0BL, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0BL<K, V> extends AbstractC02110Rh<K, V, C0BL<K, V>> implements C0RO<K, V, C0BL<K, V>> {
    public volatile InterfaceC04380jK<K, V, C0BL<K, V>> A00;

    @Override // kotlin.InterfaceC04410jQ
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/0BL<TK;TV;>;)V */
    public C0BL(C0BL c0bl, Object obj, @NullableDecl int i) {
        super(c0bl, obj, i);
        this.A00 = (InterfaceC04380jK<K, V, C0BL<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0RO
    public final InterfaceC04380jK<K, V, C0BL<K, V>> A3f() {
        return this.A00;
    }
}
