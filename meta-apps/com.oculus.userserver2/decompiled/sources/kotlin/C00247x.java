package kotlin;

import java.lang.ref.ReferenceQueue;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.7x, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C00247x<K, V> extends CI<K, V, C00247x<K, V>> implements C6<K, V, C00247x<K, V>> {

    @NullableDecl
    public volatile V A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ILX/7x<TK;TV;>;)V */
    public C00247x(C00247x c00247x, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(c00247x, obj, referenceQueue, i);
        this.A00 = null;
    }

    @Override // kotlin.WF
    @NullableDecl
    public final V getValue() {
        return this.A00;
    }
}
