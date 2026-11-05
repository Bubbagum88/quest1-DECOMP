package kotlin;

import com.google.j2objc.annotations.Weak;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.InterfaceC03810dG;

/* renamed from: X.0Lo, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Lo<K, V, E extends InterfaceC03810dG<K, V, E>> extends WeakReference<V> implements InterfaceC03780dA<K, V, E> {

    @Weak
    public final E A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TV;TE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0Lo(InterfaceC03810dG interfaceC03810dG, Object obj, ReferenceQueue referenceQueue) {
        super(obj, referenceQueue);
        this.A00 = interfaceC03810dG;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/0dA<TK;TV;TE;>; */
    @Override // kotlin.InterfaceC03780dA
    public final InterfaceC03780dA A1q(InterfaceC03810dG interfaceC03810dG, ReferenceQueue referenceQueue) {
        return new C0Lo(interfaceC03810dG, get(), referenceQueue);
    }

    @Override // kotlin.InterfaceC03780dA
    public final E A2q() {
        return this.A00;
    }
}
