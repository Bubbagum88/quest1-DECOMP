package androidx.compose.runtime;

import X.AnonymousClass002;
import androidx.compose.runtime.internal.ThreadMap;
import androidx.compose.runtime.internal.ThreadMapKt;
import java.util.concurrent.atomic.AtomicReference;

/* loaded from: classes2.dex */
public final class SnapshotThreadLocal {
    public final AtomicReference map = new AtomicReference(ThreadMapKt.emptyThreadMap);
    public final Object writeMutex = AnonymousClass002.A0j();

    public final Object get() {
        return ((ThreadMap) this.map.get()).get(Thread.currentThread().getId());
    }

    public final void set(Object obj) {
        long id = Thread.currentThread().getId();
        synchronized (this.writeMutex) {
            ThreadMap threadMap = (ThreadMap) this.map.get();
            if (!threadMap.trySet(id, obj)) {
                this.map.set(threadMap.newWith(id, obj));
            }
        }
    }
}
