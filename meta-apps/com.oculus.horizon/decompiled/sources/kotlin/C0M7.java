package kotlin;

import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.InterfaceC03810dG;
import org.checkerframework.checker.nullness.compatqual.NullableDecl;

/* renamed from: X.0M7, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C0M7<K, V, E extends InterfaceC03810dG<K, V, E>> extends WeakReference<K> implements InterfaceC03810dG<K, V, E> {

    @NullableDecl
    public final E A00;
    public final int A01;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TK;>;TK;ITE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0M7(InterfaceC03810dG interfaceC03810dG, Object obj, ReferenceQueue referenceQueue, @NullableDecl int i) {
        super(obj, referenceQueue);
        this.A01 = i;
        this.A00 = interfaceC03810dG;
    }

    @Override // kotlin.InterfaceC03810dG
    public final K getKey() {
        return (K) get();
    }

    @Override // kotlin.InterfaceC03810dG
    public final int A2y() {
        return this.A01;
    }

    @Override // kotlin.InterfaceC03810dG
    public final E A3J() {
        return this.A00;
    }
}
