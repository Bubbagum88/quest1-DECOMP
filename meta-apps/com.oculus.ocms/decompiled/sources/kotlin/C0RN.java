package kotlin;

import com.google.j2objc.annotations.Weak;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.InterfaceC04410jQ;

/* renamed from: X.0RN, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0RN<K, V, E extends InterfaceC04410jQ<K, V, E>> extends WeakReference<V> implements InterfaceC04380jK<K, V, E> {

    @Weak
    public final E A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TV;TE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0RN(InterfaceC04410jQ interfaceC04410jQ, Object obj, ReferenceQueue referenceQueue) {
        super(obj, referenceQueue);
        this.A00 = interfaceC04410jQ;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/0jK<TK;TV;TE;>; */
    @Override // kotlin.InterfaceC04380jK
    public final InterfaceC04380jK A1l(InterfaceC04410jQ interfaceC04410jQ, ReferenceQueue referenceQueue) {
        return new C0RN(interfaceC04410jQ, get(), referenceQueue);
    }

    @Override // kotlin.InterfaceC04380jK
    public final E A2s() {
        return this.A00;
    }
}
