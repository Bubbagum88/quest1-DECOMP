package X;

/* renamed from: X.1nK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC36091nK {
    /* JADX WARN: Incorrect types in method signature: (LX/1mi<*>;LX/1nZ;LX/1nZ;)Z */
    public boolean A00(C36241nZ c36241nZ, C36241nZ c36241nZ2, AbstractC35711mi abstractC35711mi) {
        boolean z;
        synchronized (abstractC35711mi) {
            if (abstractC35711mi.listeners == c36241nZ) {
                abstractC35711mi.listeners = c36241nZ2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1mi<*>;LX/1nS;LX/1nS;)Z */
    public boolean A01(C36171nS c36171nS, C36171nS c36171nS2, AbstractC35711mi abstractC35711mi) {
        boolean z;
        synchronized (abstractC35711mi) {
            if (abstractC35711mi.waiters == c36171nS) {
                abstractC35711mi.waiters = c36171nS2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }

    public boolean A02(AbstractC35711mi<?> abstractC35711mi, Object obj, Object obj2) {
        boolean z;
        synchronized (abstractC35711mi) {
            if (abstractC35711mi.value == obj) {
                abstractC35711mi.value = obj2;
                z = true;
            } else {
                z = false;
            }
        }
        return z;
    }
}
