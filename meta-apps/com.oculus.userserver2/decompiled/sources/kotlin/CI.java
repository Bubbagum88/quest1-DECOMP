package kotlin;

import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.WF;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* loaded from: classes.dex */
public abstract class CI<K, V, E extends WF<K, V, E>> extends WeakReference<K> implements WF<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public CI(WF wf, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(obj, referenceQueue);
        this.A01 = i;
        this.A00 = wf;
    }

    @Override // kotlin.WF
    public final int A1A() {
        return this.A01;
    }

    @Override // kotlin.WF
    public final E A1G() {
        return this.A00;
    }

    @Override // kotlin.WF
    public final K getKey() {
        return (K) get();
    }
}
