package X;

import java.util.HashMap;
import java.util.Map;

/* renamed from: X.1tK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C39231tK {
    public Map<InterfaceC37861qZ, C39501tl> A00 = new HashMap();

    public final synchronized C39501tl A00(InterfaceC37861qZ interfaceC37861qZ) {
        Map<InterfaceC37861qZ, C39501tl> map = this.A00;
        C39501tl c39501tlA01 = map.get(interfaceC37861qZ);
        if (c39501tlA01 != null) {
            synchronized (c39501tlA01) {
                if (!c39501tlA01.A08()) {
                    map.remove(interfaceC37861qZ);
                    AbstractC25841Lg.A04(C39231tK.class, "Found closed reference %d for key %s (%d)", Integer.valueOf(System.identityHashCode(c39501tlA01)), interfaceC37861qZ.AAN(), Integer.valueOf(System.identityHashCode(interfaceC37861qZ)));
                    return null;
                }
                c39501tlA01 = C39501tl.A01(c39501tlA01);
            }
        }
        return c39501tlA01;
    }

    public final void A01(InterfaceC37861qZ interfaceC37861qZ) {
        C39501tl c39501tlRemove;
        synchronized (this) {
            c39501tlRemove = this.A00.remove(interfaceC37861qZ);
        }
        if (c39501tlRemove != null) {
            try {
                c39501tlRemove.A08();
            } finally {
                c39501tlRemove.close();
            }
        }
    }

    public final synchronized void A02(InterfaceC37861qZ interfaceC37861qZ, C39501tl c39501tl) {
        AbstractC28951ad.A01(Boolean.valueOf(c39501tl.A08()));
        Map<InterfaceC37861qZ, C39501tl> map = this.A00;
        C39501tl c39501tl2 = map.get(interfaceC37861qZ);
        if (c39501tl2 != null) {
            AbstractC40081ut abstractC40081ut = c39501tl2.A0C;
            AbstractC40081ut abstractC40081utA04 = abstractC40081ut != null ? abstractC40081ut.A04() : null;
            AbstractC40081ut abstractC40081ut2 = c39501tl.A0C;
            AbstractC40081ut abstractC40081utA042 = abstractC40081ut2 != null ? abstractC40081ut2.A04() : null;
            if (abstractC40081utA04 != null) {
                if (abstractC40081utA042 != null) {
                    try {
                        if (abstractC40081utA04.A06() == abstractC40081utA042.A06()) {
                            map.remove(interfaceC37861qZ);
                            abstractC40081utA042.close();
                            abstractC40081utA04.close();
                            c39501tl2.close();
                            try {
                                map.size();
                            } catch (Throwable th) {
                                throw th;
                            }
                        }
                    } catch (Throwable th2) {
                        abstractC40081utA042.close();
                        abstractC40081utA04.close();
                        c39501tl2.close();
                        throw th2;
                    }
                }
                abstractC40081utA04.close();
                c39501tl2.close();
            } else {
                if (abstractC40081utA042 != null) {
                }
                c39501tl2.close();
            }
            abstractC40081utA042.close();
            if (abstractC40081utA04 != null) {
                abstractC40081utA04.close();
            }
            c39501tl2.close();
        }
    }
}
