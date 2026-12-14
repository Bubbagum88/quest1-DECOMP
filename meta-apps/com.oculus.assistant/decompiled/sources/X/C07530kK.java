package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0kK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07530kK {
    public static final C08400mB A01 = new C08400mB("UNDEFINED");
    public static final C08400mB A00 = new C08400mB("REUSABLE_CLAIMED");

    /* JADX WARN: Finally extract failed */
    public static final void A00(Object obj, C0Gs c0Gs) {
        if (!(c0Gs instanceof C07520kJ)) {
            c0Gs.resumeWith(obj);
            return;
        }
        C07520kJ c07520kJ = (C07520kJ) c0Gs;
        Object obj2 = obj;
        Throwable A002 = C0AQ.A00(obj);
        if (A002 != null) {
            obj2 = C0SA.A0V(A002);
        }
        AbstractC07560kS abstractC07560kS = c07520kJ.A03;
        C0Gs c0Gs2 = c07520kJ.A02;
        c0Gs2.getContext();
        if (abstractC07560kS.A05()) {
            c07520kJ.A00 = obj2;
            ((AbstractC07540kL) c07520kJ).A00 = 1;
            abstractC07560kS.A03(c07520kJ, c0Gs2.getContext());
            return;
        }
        C0kW A003 = C07780ks.A00();
        long j = A003.A00;
        if (j >= 4294967296L) {
            c07520kJ.A00 = obj2;
            ((AbstractC07540kL) c07520kJ).A00 = 1;
            A003.A08(c07520kJ);
            return;
        }
        A003.A00 = j + 4294967296L;
        try {
            C0hF A004 = C0hF.A00(c0Gs2.getContext());
            if (A004 == null || A004.A3h()) {
                Object obj3 = c07520kJ.A01;
                C0Iu context = c0Gs2.getContext();
                Object A005 = C0k5.A00(obj3, context);
                C06060fl A02 = A005 != C0k5.A01 ? C06040fj.A02(A005, c0Gs2, context) : null;
                try {
                    c0Gs2.resumeWith(obj);
                    if (A02 == null || A02.A0H()) {
                        C0k5.A01(A005, context);
                    }
                } catch (Throwable th) {
                    if (A02 == null || A02.A0H()) {
                        C0k5.A01(A005, context);
                    }
                    throw th;
                }
            } else {
                CancellationException A2H = A004.A2H();
                c07520kJ.A09(obj2, A2H);
                C02940Rv.A07(A2H, 0);
                c07520kJ.resumeWith(new C0AP(A2H));
            }
            while (A003.A0A()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
