package kotlin;

/* renamed from: X.2p7, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2p7 {
    /* JADX WARN: Incorrect types in method signature: (LX/2p3<*>;LX/2p9;LX/2p9;)Z */
    public final boolean A00(C2p9 future, C2p9 expect, C2p3 update) {
        boolean z;
        if (!(this instanceof C2p5)) {
            return ((C2p6) this).A00.compareAndSet(update, future, expect);
        }
        synchronized (update) {
            if (update.listeners == future) {
                update.listeners = expect;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2p3<*>;LX/2p8;LX/2p8;)Z */
    public final boolean A01(C2p8 future, C2p8 expect, C2p3 update) {
        boolean z;
        if (!(this instanceof C2p5)) {
            return ((C2p6) this).A04.compareAndSet(update, future, expect);
        }
        synchronized (update) {
            if (update.waiters == future) {
                update.waiters = expect;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    public final boolean A02(C2p3<?> future, Object expect, Object update) {
        boolean z;
        if (!(this instanceof C2p5)) {
            return ((C2p6) this).A01.compareAndSet(future, expect, update);
        }
        synchronized (future) {
            if (future.value == expect) {
                future.value = update;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }
}
