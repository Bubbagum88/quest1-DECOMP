package kotlin;

import com.google.j2objc.annotations.Weak;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.WF;

/* renamed from: X.Bz, reason: case insensitive filesystem */
/* loaded from: classes.dex */
public final class C0047Bz<K, V, E extends WF<K, V, E>> extends WeakReference<V> implements CN<K, V, E> {

    @Weak
    public final E A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TV;TE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0047Bz(WF wf, Object obj, ReferenceQueue referenceQueue) {
        super(obj, referenceQueue);
        this.A00 = wf;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/CN<TK;TV;TE;>; */
    @Override // kotlin.CN
    public final CN A0p(WF wf, ReferenceQueue referenceQueue) {
        return new C0047Bz(wf, get(), referenceQueue);
    }

    @Override // kotlin.CN
    public final E A17() {
        return this.A00;
    }
}
