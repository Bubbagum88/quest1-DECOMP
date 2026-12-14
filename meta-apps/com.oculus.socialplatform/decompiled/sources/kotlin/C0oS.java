package kotlin;

import com.google.j2objc.annotations.Weak;
import java.lang.ref.ReferenceQueue;
import java.lang.ref.WeakReference;
import kotlin.C19x;

/* renamed from: X.0oS, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0oS<K, V, E extends C19x<K, V, E>> extends WeakReference<V> implements C0ET<K, V, E> {

    @Weak
    public final E A00;

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TV;TE;)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C0oS(C19x c19x, Object obj, ReferenceQueue referenceQueue) {
        super(obj, referenceQueue);
        this.A00 = c19x;
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/ref/ReferenceQueue<TV;>;TE;)LX/0ET<TK;TV;TE;>; */
    @Override // kotlin.C0ET
    public final C0ET A24(C19x c19x, ReferenceQueue referenceQueue) {
        return new C0oS(c19x, get(), referenceQueue);
    }

    @Override // kotlin.C0ET
    public final E A3K() {
        return this.A00;
    }
}
