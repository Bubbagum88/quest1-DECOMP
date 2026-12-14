package kotlin;

import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.C19x;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0ol, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC05030ol<K, V, E extends C19x<K, V, E>> extends WeakReference<K> implements C19x<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public AbstractC05030ol(C19x c19x, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(obj, referenceQueue);
        this.A01 = i;
        this.A00 = c19x;
    }

    @Override // kotlin.C19x
    public final int A3T() {
        return this.A01;
    }

    @Override // kotlin.C19x
    public final E A3v() {
        return this.A00;
    }

    @Override // kotlin.C19x
    public final K getKey() {
        return (K) get();
    }
}
