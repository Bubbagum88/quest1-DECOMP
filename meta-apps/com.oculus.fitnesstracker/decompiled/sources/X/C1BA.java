package X;

/* renamed from: X.1BA, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1BA {
    public final boolean A00(C1BC future, C1BC expect, C1B6 update) {
        boolean z;
        if (!(this instanceof C1B8)) {
            return ((C1B9) this).A00.compareAndSet(update, future, expect);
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

    public final boolean A01(C1BB future, C1BB expect, C1B6 update) {
        boolean z;
        if (!(this instanceof C1B8)) {
            return ((C1B9) this).A04.compareAndSet(update, future, expect);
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

    public final boolean A02(C1B6 future, Object expect, Object update) {
        boolean z;
        if (!(this instanceof C1B8)) {
            return ((C1B9) this).A01.compareAndSet(future, expect, update);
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
