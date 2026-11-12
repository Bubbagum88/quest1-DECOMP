package X;

import android.os.Trace;
import java.util.HashMap;

/* renamed from: X.0yH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C21190yH {
    public static final HashMap<C21210yJ, Integer> A00 = new HashMap<>();
    public static final HashMap<C21210yJ, Integer> A02 = new HashMap<>();
    public static final HashMap<Integer, String> A01 = new HashMap<>();

    public static final Integer A00(Class cls) {
        return A01(cls);
    }

    public static final Integer A01(Class<?> cls) {
        Integer numValueOf;
        try {
            HashMap<C21210yJ, Integer> mapA02 = A02();
            C21210yJ c21210yJ = new C21210yJ(cls);
            numValueOf = mapA02.get(c21210yJ);
            if (numValueOf == null) {
                numValueOf = A03().get(c21210yJ);
            }
        } catch (RuntimeException e) {
            int iA00 = AbstractC21200yI.A00(cls);
            numValueOf = Integer.valueOf(iA00);
            numValueOf.getClass();
            if (iA00 == -1) {
                throw e;
            }
        }
        if (numValueOf != null || !A05()) {
            return numValueOf;
        }
        int iA002 = AbstractC21200yI.A00(cls);
        Integer numValueOf2 = Integer.valueOf(iA002);
        numValueOf2.getClass();
        return iA002 != -1 ? numValueOf2 : numValueOf;
    }

    public static final synchronized HashMap<C21210yJ, Integer> A02() {
        HashMap<C21210yJ, Integer> map;
        map = A00;
        if (map.isEmpty()) {
            Trace.beginSection("UltralightStaticFallback.init");
        }
        A04(C18740th.class, AbstractC220410t.A00(59));
        A04(C1WJ.class, AbstractC220410t.A00(31));
        Trace.endSection();
        return map;
    }

    public static final synchronized HashMap<C21210yJ, Integer> A03() {
        return A02;
    }

    public static void A04(Class cls, int i) {
        A00.put(new C21210yJ(cls), Integer.valueOf(i));
    }

    public static final boolean A05() {
        return false;
    }
}
