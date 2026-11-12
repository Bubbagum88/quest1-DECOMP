package kotlin;

/* renamed from: X.1a4, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1a4 {
    /* JADX WARN: Incorrect types in method signature: (LX/1Zx<*>;LX/1es;LX/1es;)Z */
    public final boolean A00(C1es c1es, C1es c1es2, AbstractC05831Zx abstractC05831Zx) {
        boolean z;
        if (!(this instanceof C1a2)) {
            return ((C1a3) this).A00.compareAndSet(abstractC05831Zx, c1es, c1es2);
        }
        synchronized (abstractC05831Zx) {
            if (abstractC05831Zx.listeners == c1es) {
                abstractC05831Zx.listeners = c1es2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1Zx<*>;LX/1dv;LX/1dv;)Z */
    public final boolean A01(C06421dv c06421dv, C06421dv c06421dv2, AbstractC05831Zx abstractC05831Zx) {
        boolean z;
        if (!(this instanceof C1a2)) {
            return ((C1a3) this).A04.compareAndSet(abstractC05831Zx, c06421dv, c06421dv2);
        }
        synchronized (abstractC05831Zx) {
            if (abstractC05831Zx.waiters == c06421dv) {
                abstractC05831Zx.waiters = c06421dv2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    public final boolean A02(AbstractC05831Zx<?> abstractC05831Zx, Object obj, Object obj2) {
        boolean z;
        if (!(this instanceof C1a2)) {
            return ((C1a3) this).A01.compareAndSet(abstractC05831Zx, obj, obj2);
        }
        synchronized (abstractC05831Zx) {
            if (abstractC05831Zx.value == obj) {
                abstractC05831Zx.value = obj2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }
}
