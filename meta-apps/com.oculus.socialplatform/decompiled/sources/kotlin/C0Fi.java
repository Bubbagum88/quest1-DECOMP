package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Fi, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Fi<K, V> extends AbstractC05030ol<K, V, C0Fi<K, V>> implements C0oT<K, V, C0Fi<K, V>> {
    public volatile C0ET<K, V, C0Fi<K, V>> A00;

    @Override // kotlin.C19x
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/0Fi<TK;TV;>;)V */
    public C0Fi(C0Fi c0Fi, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c0Fi, obj, referenceQueue, i);
        this.A00 = (C0ET<K, V, C0Fi<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0oT
    public final C0ET<K, V, C0Fi<K, V>> A4f() {
        return this.A00;
    }
}
