package X;

import android.content.Context;
import java.util.concurrent.ConcurrentHashMap;

/* renamed from: X.1Dd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C24621Dd {
    public final C24701Dn A00;
    public final AbstractC24731Ds A01;
    public final Context A02 = AnonymousClass101.A00();
    public static final InterfaceC24781Dz A04 = new C52332fg(0);
    public static final ConcurrentHashMap<Integer, Object> A05 = new ConcurrentHashMap<>();
    public static final C1Cf A03 = new C1Cf() { // from class: X.1E2
        @Override // X.C1Cf
        public final Object get(int i) {
            return C24621Dd.A00(C24711Do.A00(), i);
        }
    };

    /* JADX WARN: Type inference failed for: r0v1, types: [X.1Dn] */
    public C24621Dd(final AbstractC24731Ds abstractC24731Ds) {
        this.A01 = abstractC24731Ds;
        this.A00 = new AbstractC24771Dy(this, abstractC24731Ds) { // from class: X.1Dn
            public final C24621Dd A00;

            {
                this.A00 = this;
            }

            @Override // X.C1E5
            public final C24671Dj A4c() {
                C24621Dd c24621Dd = this.A00;
                C24671Dj c24671DjA7c = c24621Dd.A01.A7c();
                c24671DjA7c.A00.add(c24621Dd.A00);
                return c24671DjA7c;
            }
        };
    }

    /* JADX WARN: Incorrect types in method signature: <T:Ljava/lang/Object;>(ILX/1Dw;)TT; */
    public static Object A00(InterfaceC24751Dw interfaceC24751Dw, int i) {
        Object objA00;
        Integer numValueOf = Integer.valueOf(i);
        ConcurrentHashMap<Integer, Object> concurrentHashMap = A05;
        Object obj = concurrentHashMap.get(numValueOf);
        if (obj != null) {
            return obj;
        }
        Integer numPutIfAbsent = C08M.A00.putIfAbsent(numValueOf, numValueOf);
        Integer num = numValueOf;
        if (numPutIfAbsent != null) {
            num = numPutIfAbsent;
        }
        synchronized (num) {
            objA00 = concurrentHashMap.get(numValueOf);
            if (objA00 == null) {
                C24681Dk c24681DkA9R = interfaceC24751Dw.A9R();
                C24621Dd c24621Dd = (C24621Dd) c24681DkA9R.A00(A04, C24621Dd.class, c24681DkA9R);
                C24671Dj c24671DjA7c = c24621Dd.A01.A7c();
                c24671DjA7c.A00.add(c24621Dd.A00);
                InterfaceC24751Dw interfaceC24751DwA5W = interfaceC24751Dw.A5W();
                C1Dc.A02(interfaceC24751DwA5W);
                try {
                    objA00 = AbstractC229114x.A00(i, interfaceC24751DwA5W.A9R(), AnonymousClass101.A00());
                    if (objA00 != null) {
                        concurrentHashMap.put(numValueOf, objA00);
                    }
                } finally {
                    C1Dc.A01();
                    c24671DjA7c.A01();
                }
            }
        }
        return objA00;
    }
}
