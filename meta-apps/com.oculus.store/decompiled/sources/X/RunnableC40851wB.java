package X;

import android.graphics.Bitmap;
import java.util.Map;

/* renamed from: X.1wB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC40851wB implements Runnable {
    public static final String __redex_internal_original_name = "PostprocessorProducer$PostprocessorConsumer$submitPostprocessing$1";
    public final /* synthetic */ C40861wC A00;

    public RunnableC40851wB(C40861wC c40861wC) {
        this.A00 = c40861wC;
    }

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC40081ut<InterfaceC40611vl> abstractC40081ut;
        int i;
        Map<String, String> mapA00;
        boolean zA02;
        C40861wC c40861wC = this.A00;
        synchronized (c40861wC) {
            abstractC40081ut = c40861wC.A01;
            i = c40861wC.A00;
            c40861wC.A01 = null;
            c40861wC.A03 = false;
        }
        if (AbstractC40081ut.A03(abstractC40081ut)) {
            try {
                AbstractC28951ad.A01(Boolean.valueOf(AbstractC40081ut.A03(abstractC40081ut)));
                C12060fs.A0O(abstractC40081ut);
                if (abstractC40081ut.A06() instanceof AbstractC40571vh) {
                    C1vE c1vE = c40861wC.A06;
                    InterfaceC40391vP interfaceC40391vP = c40861wC.A05;
                    c1vE.AGN(interfaceC40391vP, "PostprocessorProducer");
                    AutoCloseable autoCloseable = null;
                    try {
                        try {
                            InterfaceC40611vl interfaceC40611vlA06 = abstractC40081ut.A06();
                            C12060fs.A0P(interfaceC40611vlA06, 0);
                            AbstractC40571vh abstractC40571vh = (AbstractC40571vh) interfaceC40611vlA06;
                            Bitmap bitmap = abstractC40571vh.A04;
                            if (bitmap == null) {
                                throw new IllegalStateException("Underlying bitmap is null (image may be closed)");
                            }
                            InterfaceC40841wA interfaceC40841wA = c40861wC.A07;
                            AbstractC40081ut<Bitmap> abstractC40081utAIt = interfaceC40841wA.AIt(bitmap, c40861wC.A08.A00);
                            C12060fs.A0L(abstractC40081utAIt);
                            try {
                                C40561vg c40561vg = new C40561vg(abstractC40081utAIt, interfaceC40611vlA06.A96(), abstractC40571vh.A02, abstractC40571vh.A01);
                                c40561vg.AJB(((AbstractC40581vi) abstractC40571vh).A01);
                                C40091uu c40091uuA00 = AbstractC40081ut.A00(c40561vg);
                                abstractC40081utAIt.close();
                                c1vE.AGL(interfaceC40391vP, "PostprocessorProducer", !c1vE.AKn(interfaceC40391vP, "PostprocessorProducer") ? null : AnonymousClass104.A00("Postprocessor", interfaceC40841wA.getName()));
                                C40861wC.A00(c40091uuA00, c40861wC, i);
                                c40091uuA00.close();
                            } catch (Throwable th) {
                                abstractC40081utAIt.close();
                                throw th;
                            }
                        } catch (Exception e) {
                            InterfaceC40841wA interfaceC40841wA2 = c40861wC.A07;
                            if (c1vE.AKn(interfaceC40391vP, "PostprocessorProducer")) {
                                C12060fs.A0O(interfaceC40841wA2);
                                mapA00 = AnonymousClass104.A00("Postprocessor", interfaceC40841wA2.getName());
                            } else {
                                mapA00 = null;
                            }
                            c1vE.AGJ(interfaceC40391vP, "PostprocessorProducer", e, mapA00);
                            if (C40861wC.A01(c40861wC)) {
                                ((AbstractC40301vG) c40861wC).A00.AES(e);
                            }
                        }
                    } catch (Throwable th2) {
                        if (0 != 0) {
                            autoCloseable.close();
                        }
                        throw th2;
                    }
                } else {
                    C40861wC.A00(abstractC40081ut, c40861wC, i);
                }
                abstractC40081ut.close();
            } catch (Throwable th3) {
                if (abstractC40081ut != null) {
                    abstractC40081ut.close();
                }
                throw th3;
            }
        }
        synchronized (c40861wC) {
            c40861wC.A04 = false;
            zA02 = C40861wC.A02(c40861wC);
        }
        if (zA02) {
            c40861wC.A08.A01.execute(new RunnableC40851wB(c40861wC));
        }
    }
}
