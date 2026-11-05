package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.07d, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C007707d<K, V> extends C0M8<K, V, C007707d<K, V>> implements C0Lp<K, V, C007707d<K, V>> {
    public volatile InterfaceC03780dA<K, V, C007707d<K, V>> A00;

    @Override // kotlin.InterfaceC03810dG
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (TK;ILX/07d<TK;TV;>;)V */
    public C007707d(C007707d c007707d, Object obj, @NullableDecl int i) {
        super(c007707d, obj, i);
        this.A00 = (InterfaceC03780dA<K, V, C007707d<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0Lp
    public final InterfaceC03780dA<K, V, C007707d<K, V>> A3r() {
        return this.A00;
    }
}
