package X;

/* renamed from: X.1n0, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC35891n0 {
    public C36141nP A00(AbstractC35701mh<?> future, C36141nP update) {
        C36141nP c36141nP;
        if (!(this instanceof C35901n1)) {
            return ((C35771mo) this).A00.getAndSet(future, update);
        }
        synchronized (future) {
            boolean z = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            c36141nP = future.listeners;
            if (c36141nP != update) {
                future.listeners = update;
            }
        }
        return c36141nP;
    }

    public C36181nT A01(AbstractC35701mh<?> future, C36181nT update) {
        C36181nT c36181nT;
        if (!(this instanceof C35901n1)) {
            return ((C35771mo) this).A04.getAndSet(future, update);
        }
        synchronized (future) {
            boolean z = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            c36181nT = future.waiters;
            if (c36181nT != update) {
                future.waiters = update;
            }
        }
        return c36181nT;
    }

    public void A02(C36181nT waiter, C36181nT newValue) {
        if (this instanceof C35901n1) {
            waiter.next = newValue;
        } else {
            ((C35771mo) this).A02.lazySet(waiter, newValue);
        }
    }

    public void A03(C36181nT waiter, Thread newValue) {
        if (this instanceof C35901n1) {
            waiter.thread = newValue;
        } else {
            ((C35771mo) this).A03.lazySet(waiter, newValue);
        }
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mh<*>;LX/1nP;LX/1nP;)Z */
    public boolean A04(C36141nP future, C36141nP expect, AbstractC35701mh update) {
        boolean z;
        if (!(this instanceof C35901n1)) {
            return AbstractC31961g2.A00(update, future, expect, ((C35771mo) this).A00);
        }
        synchronized (update) {
            boolean z2 = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            if (update.listeners == future) {
                update.listeners = expect;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mh<*>;LX/1nT;LX/1nT;)Z */
    public boolean A05(C36181nT future, C36181nT expect, AbstractC35701mh update) {
        boolean z;
        if (!(this instanceof C35901n1)) {
            return AbstractC31961g2.A00(update, future, expect, ((C35771mo) this).A04);
        }
        synchronized (update) {
            boolean z2 = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
            if (update.waiters == future) {
                update.waiters = expect;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    public boolean A06(AbstractC35701mh<?> future, Object expect, Object update) {
        boolean z;
        if (!(this instanceof C35901n1)) {
            return AbstractC31961g2.A00(future, expect, update, ((C35771mo) this).A01);
        }
        synchronized (future) {
            boolean z2 = AbstractC35701mh.GENERATE_CANCELLATION_CAUSES;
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
