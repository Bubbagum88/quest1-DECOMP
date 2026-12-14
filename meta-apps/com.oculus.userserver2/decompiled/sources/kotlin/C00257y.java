package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.7y, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00257y<K, V> extends CJ<K, V, C00257y<K, V>> implements C0<K, V, C00257y<K, V>> {
    public volatile CN<K, V, C00257y<K, V>> A00;

    @Override // kotlin.WF
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/7y<TK;TV;>;)V */
    public C00257y(C00257y c00257y, Object obj, @NullableDecl int i) {
        super(c00257y, obj, i);
        this.A00 = (CN<K, V, C00257y<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0
    public final CN<K, V, C00257y<K, V>> A1T() {
        return this.A00;
    }
}
