package kotlin;

/* loaded from: classes.dex */
public final class A2 extends C4J {
    /* JADX WARN: Incorrect types in method signature: (LX/4I<*>;LX/3i;LX/3i;)Z */
    @Override // kotlin.C4J
    public final boolean A02(C00213i c00213i, C00213i c00213i2, C4I c4i) {
        boolean z;
        synchronized (c4i) {
            if (c4i.listeners == c00213i) {
                c4i.listeners = c00213i2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/4I<*>;LX/0K;LX/0K;)Z */
    @Override // kotlin.C4J
    public final boolean A03(C0K c0k, C0K c0k2, C4I c4i) {
        boolean z;
        synchronized (c4i) {
            if (c4i.waiters == c0k) {
                c4i.waiters = c0k2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    @Override // kotlin.C4J
    public final boolean A04(C4I<?> c4i, Object obj, Object obj2) {
        boolean z;
        synchronized (c4i) {
            if (c4i.value == obj) {
                c4i.value = obj2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    @Override // kotlin.C4J
    public final void A00(C0K c0k, C0K c0k2) {
        c0k.next = c0k2;
    }

    @Override // kotlin.C4J
    public final void A01(C0K c0k, Thread thread) {
        c0k.thread = thread;
    }
}
