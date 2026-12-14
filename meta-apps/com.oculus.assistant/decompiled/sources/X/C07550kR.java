package X;

/* renamed from: X.0kR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C07550kR {
    public static final C07510kI A00(C0Gs c0Gs) {
        int i;
        if (c0Gs instanceof C07520kJ) {
            C07520kJ c07520kJ = (C07520kJ) c0Gs;
            while (true) {
                Object obj = c07520kJ._reusableCancellableContinuation;
                if (obj == null) {
                    c07520kJ._reusableCancellableContinuation = C07530kK.A00;
                    break;
                }
                if (obj instanceof C07510kI) {
                    if (C07520kJ.A04.compareAndSet(c07520kJ, obj, C07530kK.A00)) {
                        C07510kI c07510kI = (C07510kI) obj;
                        if (c07510kI != null) {
                            Object obj2 = c07510kI._state;
                            if (!(obj2 instanceof C07580kX) || ((C07580kX) obj2).A00 == null) {
                                c07510kI._decision = 0;
                                c07510kI._state = C08690mx.A00;
                                return c07510kI;
                            }
                            c07510kI.A0D();
                        }
                    }
                } else if (obj != C07530kK.A00 && !(obj instanceof Throwable)) {
                    throw C0S9.A0R(C02940Rv.A00("Inconsistent state ", obj));
                }
            }
            i = 2;
        } else {
            i = 1;
        }
        return new C07510kI(i, c0Gs);
    }
}
