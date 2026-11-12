package X;

import android.content.Context;
import java.security.KeyManagementException;
import java.security.NoSuchAlgorithmException;

/* renamed from: X.27m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C437227m {
    public static final C437227m A00 = new C437227m();

    public static final C1M2 A00(Context context) throws NoSuchAlgorithmException, KeyManagementException {
        C12060fs.A0P(context, 0);
        if (!C10H.A00()) {
            return (C1M2) C24621Dd.A00(C24711Do.A00(), AbstractC220410t.A0O);
        }
        C1M3 c1m3 = new C1M3(C1KX.A00(context, null, false));
        C1KX.A01(c1m3);
        final C1M2 c1m2 = new C1M2(c1m3);
        return C1KX.A00(context, new C1OR(c1m2) { // from class: X.0t6
            public final C1M2 A00;

            {
                this.A00 = c1m2;
            }

            @Override // X.C1OR
            public final C1MK ABC(C26111Mi c26111Mi) {
                C12060fs.A0P(c26111Mi, 0);
                C1K2 c1k2 = c26111Mi.A04;
                C12060fs.A0O(c1k2);
                C25751Kw c25751Kw = c1k2.A03;
                C12060fs.A0L(c25751Kw);
                String str = c25751Kw.A02;
                C12060fs.A0L(str);
                C1MK c1mkA01 = (AbstractC18460t7.A00(str) && AbstractC11310eY.A08(str, new char[]{'.'}).contains("at-od")) ? C1M4.A00(this.A00, c1k2, false).A01() : c26111Mi.A00(c1k2);
                C12060fs.A0L(c1mkA01);
                return c1mkA01;
            }
        }, false);
    }

    public static final void A01() {
        C28N<K, C438328c<K, V>> c28n;
        C28N<K, C438328c<K, V>> c28n2;
        C28N<K, C438328c<K, V>> c28n3;
        C437127l c437127l = C437127l.A0F;
        if (c437127l != null) {
            try {
                C2AR<InterfaceC37861qZ, InterfaceC40611vl> c2arA02 = c437127l.A02();
                C28O c28o = (C28O) c2arA02;
                synchronized (c2arA02) {
                    try {
                        c28n = c28o.A02;
                        synchronized (c28n) {
                        }
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                synchronized (c2arA02) {
                    try {
                        c28n.A00();
                    } finally {
                    }
                }
                c2arA02.A7Y();
                synchronized (c2arA02) {
                    try {
                        c28n2 = c28o.A03;
                        c28n2.A00();
                    } finally {
                    }
                }
                synchronized (c2arA02) {
                    try {
                        synchronized (c28n2) {
                        }
                    } finally {
                    }
                }
                synchronized (c2arA02) {
                    try {
                        c28n2.A00();
                    } finally {
                    }
                }
                C2AR c2arA03 = c437127l.A03();
                C28O c28o2 = (C28O) c2arA03;
                synchronized (c2arA03) {
                    try {
                        c28n3 = c28o2.A02;
                        synchronized (c28n3) {
                        }
                    } finally {
                    }
                }
                synchronized (c2arA03) {
                    try {
                        c28n3.A00();
                    } finally {
                    }
                }
            } catch (Exception e) {
                e.getMessage();
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:90:0x0102 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:92:0x0117 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r1v20, types: [X.1ta<? extends X.28g>, X.28f] */
    /* JADX WARN: Type inference failed for: r1v25, types: [X.2DA] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized void A02(android.content.Context r19, X.InterfaceC40001uf r20, X.C1WJ r21) {
        /*
            Method dump skipped, instructions count: 475
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C437227m.A02(android.content.Context, X.1uf, X.1WJ):void");
    }
}
