package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.07Y, reason: invalid class name */
/* loaded from: classes.dex */
public final class C07Y<K, V> extends C0M7<K, V, C07Y<K, V>> implements C0Lp<K, V, C07Y<K, V>> {
    public volatile InterfaceC03780dA<K, V, C07Y<K, V>> A00;

    @Override // kotlin.InterfaceC03810dG
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/07Y<TK;TV;>;)V */
    public C07Y(C07Y c07y, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c07y, obj, referenceQueue, i);
        this.A00 = (InterfaceC03780dA<K, V, C07Y<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0Lp
    public final InterfaceC03780dA<K, V, C07Y<K, V>> A3r() {
        return this.A00;
    }
}
