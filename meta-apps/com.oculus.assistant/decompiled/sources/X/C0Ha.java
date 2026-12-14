package X;

import kotlin.jvm.internal.IDxLambdaShape17S0000000;

/* renamed from: X.0Ha, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0Ha {
    public static C09S A00(C09S c09s, C0IO c0io) {
        C02940Rv.A07(c0io, 1);
        if (C02940Rv.A0D(c09s.A2g(), c0io)) {
            return c09s;
        }
        return null;
    }

    public static C0Iu A01(C09S c09s, C0IO c0io) {
        C02940Rv.A07(c0io, 1);
        boolean A0D = C02940Rv.A0D(c09s.A2g(), c0io);
        Object obj = c09s;
        if (A0D) {
            obj = C09N.A00;
        }
        return (C0Iu) obj;
    }

    public static C0Iu A02(C09S c09s, C0Iu c0Iu) {
        C02940Rv.A07(c0Iu, 1);
        return c0Iu != C09N.A00 ? (C0Iu) c0Iu.A26(c09s, new IDxLambdaShape17S0000000(1)) : c09s;
    }
}
