package X;

/* renamed from: X.0kM, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0kM {
    public static final Object A00(C0Gs c0Gs) {
        Object obj;
        Object obj2;
        C07520kJ c07520kJ;
        C0Iu context = c0Gs.getContext();
        C06600gv.A00(context);
        C0Gs A01 = C0Jl.A01(c0Gs);
        if (!(A01 instanceof C07520kJ) || (c07520kJ = (C07520kJ) A01) == null) {
            obj = C0EC.A00;
            obj2 = obj;
        } else {
            AbstractC07560kS abstractC07560kS = c07520kJ.A03;
            if (abstractC07560kS.A05()) {
                obj2 = C0EC.A00;
                c07520kJ.A00 = obj2;
                ((AbstractC07540kL) c07520kJ).A00 = 1;
                abstractC07560kS.A04(c07520kJ, context);
            } else {
                C07940lJ c07940lJ = new C07940lJ();
                C0Iu A53 = context.A53(c07940lJ);
                obj2 = C0EC.A00;
                c07520kJ.A00 = obj2;
                ((AbstractC07540kL) c07520kJ).A00 = 1;
                abstractC07560kS.A04(c07520kJ, A53);
                if (c07940lJ.A00) {
                    C0kW A00 = C07780ks.A00();
                    C08410mC c08410mC = A00.A01;
                    boolean z = false;
                    if (!(c08410mC == null ? true : C0S9.A1N(c08410mC.A00, c08410mC.A01))) {
                        long j = A00.A00;
                        if (j >= 4294967296L) {
                            c07520kJ.A00 = obj2;
                            ((AbstractC07540kL) c07520kJ).A00 = 1;
                            A00.A08(c07520kJ);
                            z = true;
                        } else {
                            A00.A00 = j + 4294967296L;
                            try {
                                c07520kJ.run();
                                do {
                                } while (A00.A0A());
                            } finally {
                                try {
                                } finally {
                                }
                            }
                        }
                    }
                    if (!z) {
                        obj = obj2;
                    }
                }
            }
            obj = C0JW.COROUTINE_SUSPENDED;
        }
        return obj == C0JW.COROUTINE_SUSPENDED ? obj : obj2;
    }
}
