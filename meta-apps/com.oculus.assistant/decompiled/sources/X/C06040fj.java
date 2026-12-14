package X;

import kotlin.jvm.internal.KtLambdaShape2S0000000;

/* renamed from: X.0fj, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06040fj {
    public static final C0Iu A00(C0Iu c0Iu, C0Iu c0Iu2, boolean z) {
        boolean A1S = C0S9.A1S(c0Iu.A26(false, new KtLambdaShape2S0000000(2)));
        boolean A1S2 = C0S9.A1S(c0Iu2.A26(false, new KtLambdaShape2S0000000(2)));
        if (A1S || A1S2) {
            C0A3 c0a3 = new C0A3();
            c0a3.element = c0Iu2;
            C09N c09n = C09N.A00;
            c0Iu = (C0Iu) c0Iu.A26(c09n, new C06830hv(c0a3, z));
            if (A1S2) {
                c0a3.element = ((C0Iu) c0a3.element).A26(c09n, new KtLambdaShape2S0000000(1));
            }
            c0Iu2 = (C0Iu) c0a3.element;
        }
        return c0Iu.A53(c0Iu2);
    }

    public static final C06060fl A02(Object obj, C0Gs c0Gs, C0Iu c0Iu) {
        C06060fl c06060fl = null;
        if ((c0Gs instanceof C0KC) && c0Iu.A2C(C0hR.A00) != null) {
            C0KC c0kc = (C0KC) c0Gs;
            while (true) {
                if ((c0kc instanceof C06160g0) || (c0kc = c0kc.getCallerFrame()) == null) {
                    break;
                }
                if (c0kc instanceof C06060fl) {
                    C06060fl c06060fl2 = (C06060fl) c0kc;
                    c06060fl = c06060fl2;
                    if (c06060fl2 != null) {
                        c06060fl2.A00.set(C0S9.A0o(c0Iu, obj));
                    }
                }
            }
        }
        return c06060fl;
    }

    public static final C0Iu A01(C0Iu c0Iu, C0TI c0ti) {
        C0Iu A00 = A00(c0ti.A2O(), c0Iu, true);
        AbstractC07560kS abstractC07560kS = C07990lO.A00;
        return (A00 == abstractC07560kS || A00.A2C(C04V.A00) != null) ? A00 : A00.A53(abstractC07560kS);
    }
}
