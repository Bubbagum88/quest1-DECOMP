package kotlin;

import com.google.common.collect.MapMakerInternalMap;
import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.7w, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00237w<K, V> extends CI<K, V, C00237w<K, V>> implements C0<K, V, C00237w<K, V>> {
    public volatile CN<K, V, C00237w<K, V>> A00;

    @Override // kotlin.WF
    public final V getValue() {
        return this.A00.get();
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/7w<TK;TV;>;)V */
    public C00237w(C00237w c00237w, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c00237w, obj, referenceQueue, i);
        this.A00 = (CN<K, V, C00237w<K, V>>) MapMakerInternalMap.A07;
    }

    @Override // kotlin.C0
    public final CN<K, V, C00237w<K, V>> A1T() {
        return this.A00;
    }
}
