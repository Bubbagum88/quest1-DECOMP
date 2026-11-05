package kotlin;

/* renamed from: X.28L, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C28L {
    /* JADX WARN: Incorrect types in method signature: (LX/26t<*>;LX/29t;LX/29t;)Z */
    public final boolean A00(C103229t c103229t, C103229t c103229t2, AbstractC099626t abstractC099626t) {
        boolean z;
        if (!(this instanceof C28K)) {
            return ((C28J) this).A00.compareAndSet(abstractC099626t, c103229t, c103229t2);
        }
        synchronized (abstractC099626t) {
            if (abstractC099626t.listeners == c103229t) {
                abstractC099626t.listeners = c103229t2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/26t<*>;LX/28t;LX/28t;)Z */
    public final boolean A01(C28t c28t, C28t c28t2, AbstractC099626t abstractC099626t) {
        boolean z;
        if (!(this instanceof C28K)) {
            return ((C28J) this).A04.compareAndSet(abstractC099626t, c28t, c28t2);
        }
        synchronized (abstractC099626t) {
            if (abstractC099626t.waiters == c28t) {
                abstractC099626t.waiters = c28t2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    public final boolean A02(AbstractC099626t<?> abstractC099626t, Object obj, Object obj2) {
        boolean z;
        if (!(this instanceof C28K)) {
            return ((C28J) this).A01.compareAndSet(abstractC099626t, obj, obj2);
        }
        synchronized (abstractC099626t) {
            if (abstractC099626t.value == obj) {
                abstractC099626t.value = obj2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }
}
