package kotlin;

import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.InterfaceC04410jQ;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0Rg, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC02100Rg<K, V, E extends InterfaceC04410jQ<K, V, E>> extends WeakReference<K> implements InterfaceC04410jQ<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public AbstractC02100Rg(InterfaceC04410jQ interfaceC04410jQ, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(obj, referenceQueue);
        this.A01 = i;
        this.A00 = interfaceC04410jQ;
    }

    @Override // kotlin.InterfaceC04410jQ
    public final int A2v() {
        return this.A01;
    }

    @Override // kotlin.InterfaceC04410jQ
    public final E A3C() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC04410jQ
    public final K getKey() {
        return (K) get();
    }
}
