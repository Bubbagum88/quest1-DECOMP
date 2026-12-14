package X;

import android.graphics.Bitmap;

/* renamed from: X.12K, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C12K implements Runnable {
    public static final String __redex_internal_original_name = "PostprocessorProducer$PostprocessorConsumer$2";
    public final /* synthetic */ C12L A00;

    public C12K(C12L c12l) {
        this.A00 = c12l;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC11280sE abstractC11280sE;
        int i;
        C11240sA c11240sA;
        InterfaceC01840Ib interfaceC01840Ib;
        AbstractC11280sE A6k;
        boolean A02;
        C12L c12l = this.A00;
        synchronized (c12l) {
            abstractC11280sE = c12l.A01;
            i = c12l.A00;
            c12l.A01 = null;
            c12l.A03 = false;
        }
        if (AbstractC11280sE.A03(abstractC11280sE)) {
            try {
                C06910gm.A1T(AbstractC11280sE.A03(abstractC11280sE));
                if (((InterfaceC11330sJ) abstractC11280sE.A05()) instanceof C11240sA) {
                    try {
                        C13J c13j = c12l.A06;
                        C13L c13l = c12l.A05;
                        c13j.A5z(c13l, "PostprocessorProducer");
                        AbstractC11280sE abstractC11280sE2 = null;
                        try {
                            c11240sA = (C11240sA) ((InterfaceC11330sJ) abstractC11280sE.A05());
                            Bitmap bitmap = c11240sA.A04;
                            interfaceC01840Ib = c12l.A07;
                            A6k = interfaceC01840Ib.A6k(bitmap, c12l.A08.A00);
                        } catch (Exception e) {
                            c13j.A5v(c13l, "PostprocessorProducer", e, !c13j.A79(c13l, "PostprocessorProducer") ? null : C0G0.A00("Postprocessor", c12l.A07.getName()));
                            if (C12L.A01(c12l)) {
                                ((AnonymousClass126) c12l).A00.A08(e);
                            }
                        }
                        try {
                            C11250sB c11250sB = new C11250sB(A6k, c11240sA.A03, c11240sA.A02, c11240sA.A01);
                            c11250sB.A7b(((AnonymousClass122) c11240sA).A00);
                            AbstractC11280sE A01 = AbstractC11280sE.A01(AbstractC11280sE.A04, c11250sB);
                            AbstractC11280sE.A02(A6k);
                            abstractC11280sE2 = A01;
                            c13j.A5x(c13l, "PostprocessorProducer", !c13j.A79(c13l, "PostprocessorProducer") ? null : C0G0.A00("Postprocessor", interfaceC01840Ib.getName()));
                            C12L.A00(A01, c12l, i);
                            AbstractC11280sE.A02(abstractC11280sE2);
                        } catch (Throwable th) {
                            AbstractC11280sE.A02(A6k);
                            throw th;
                        }
                    } catch (Throwable th2) {
                        AbstractC11280sE.A02(null);
                        throw th2;
                    }
                } else {
                    C12L.A00(abstractC11280sE, c12l, i);
                }
                abstractC11280sE.close();
            } catch (Throwable th3) {
                AbstractC11280sE.A02(abstractC11280sE);
                throw th3;
            }
        }
        synchronized (c12l) {
            c12l.A04 = false;
            A02 = C12L.A02(c12l);
        }
        if (A02) {
            c12l.A08.A01.execute(new C12K(c12l));
        }
    }
}
