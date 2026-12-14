package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.0z3, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C13270z3 {
    public static final C12940yP A01 = new C12940yP("UNDEFINED");
    public static final C12940yP A00 = new C12940yP("REUSABLE_CLAIMED");

    public static final void A00(Object obj, InterfaceC12550xa interfaceC12550xa) {
        if (!(interfaceC12550xa instanceof C13260z2)) {
            interfaceC12550xa.resumeWith(obj);
            return;
        }
        C13260z2 c13260z2 = (C13260z2) interfaceC12550xa;
        Object A0e = C06910gm.A0e(obj, obj, obj);
        AbstractC12810y6 abstractC12810y6 = c13260z2.A03;
        InterfaceC12550xa interfaceC12550xa2 = c13260z2.A02;
        interfaceC12550xa2.getContext();
        if (abstractC12810y6.A03()) {
            c13260z2.A00 = A0e;
            ((AbstractC13280z4) c13260z2).A00 = 1;
            abstractC12810y6.A02(c13260z2, interfaceC12550xa2.getContext());
            return;
        }
        AbstractC13460zM A002 = AnonymousClass100.A00();
        long j = A002.A00;
        if (j >= 4294967296L) {
            c13260z2.A00 = A0e;
            ((AbstractC13280z4) c13260z2).A00 = 1;
            A002.A06(c13260z2);
            return;
        }
        A002.A00 = j + 4294967296L;
        try {
            InterfaceC13150yn interfaceC13150yn = (InterfaceC13150yn) interfaceC12550xa2.getContext().A2b(InterfaceC13150yn.A00);
            if (interfaceC13150yn == null || interfaceC13150yn.A4b()) {
                Object obj2 = c13260z2.A01;
                InterfaceC12520xX context = interfaceC12550xa2.getContext();
                Object A003 = C12890yH.A00(obj2, context);
                if (A003 != C12890yH.A01) {
                    C0xS.A01(interfaceC12550xa2, context);
                }
                try {
                    interfaceC12550xa2.resumeWith(obj);
                    C12890yH.A01(A003, context);
                } catch (Throwable th) {
                    C12890yH.A01(A003, context);
                    throw th;
                }
            } else {
                CancellationException A2g = interfaceC13150yn.A2g();
                c13260z2.A07(A2g, A0e);
                C0U5.A04(A2g, 0);
                c13260z2.resumeWith(new C0wV(A2g));
            }
            while (A002.A07()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
