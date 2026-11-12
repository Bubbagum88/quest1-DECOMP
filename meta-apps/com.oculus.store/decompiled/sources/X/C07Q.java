package X;

import java.util.EnumMap;
import java.util.Map;

/* renamed from: X.07Q, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C07Q {
    public static final Map<C07O, Boolean> A01 = new EnumMap(C07O.class);
    public static final Map<C07S, Integer> A02 = new EnumMap(C07S.class);
    public static final Map<C07Y, Long> A00 = new EnumMap(C07Y.class);

    static {
        for (C07O c07o : C07O.values()) {
            AnonymousClass001.A1H(c07o, A01, false);
        }
        for (C07S c07s : C07S.values()) {
            AnonymousClass001.A1G(c07s, A02, -1);
        }
        for (C07Y c07y : C07Y.values()) {
            A00.put(c07y, -1L);
        }
        Map<C07O, Boolean> map = A01;
        C07O c07o2 = C07O.A0f;
        Boolean boolA0U = AnonymousClass001.A0U();
        map.put(c07o2, boolA0U);
        map.put(C07O.A0V, boolA0U);
        map.put(C07O.A2d, boolA0U);
        map.put(C07O.A1m, boolA0U);
        map.put(C07O.A1b, boolA0U);
        map.put(C07O.A2c, boolA0U);
        AnonymousClass001.A1G(C07S.A06, A02, 100);
    }

    public static final int A00(C07S c07s) {
        Integer num = A02.get(c07s);
        if (num != null) {
            return num.intValue();
        }
        throw new IllegalStateException("Required value was null.");
    }

    public static final void A01(C07O c07o, boolean z) {
        A01.put(c07o, Boolean.valueOf(z));
    }

    public static final void A02(C07S c07s, int i) {
        A02.put(c07s, Integer.valueOf(i));
    }

    public static final boolean A03(C07O c07o) {
        Boolean bool = true;
        return bool.equals(A01.get(c07o));
    }
}
