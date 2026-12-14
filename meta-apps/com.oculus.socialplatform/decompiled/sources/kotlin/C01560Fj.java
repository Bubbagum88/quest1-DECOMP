package kotlin;

import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Fj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C01560Fj<K, V> extends AbstractC05030ol<K, V, C01560Fj<K, V>> implements C0oZ<K, V, C01560Fj<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/0Fj<TK;TV;>;)V */
    public C01560Fj(C01560Fj c01560Fj, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c01560Fj, obj, referenceQueue, i);
        this.A00 = null;
    }

    @Override // kotlin.C19x
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
