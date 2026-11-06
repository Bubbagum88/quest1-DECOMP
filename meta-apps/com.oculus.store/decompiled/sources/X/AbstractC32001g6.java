package X;

import java.util.concurrent.CancellationException;

/* renamed from: X.1g6, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32001g6 {
    public static final C31221ef A01 = new C31221ef("UNDEFINED");
    public static final C31221ef A00 = new C31221ef("REUSABLE_CLAIMED");

    /* JADX WARN: Finally extract failed */
    /* JADX WARN: Multi-variable type inference failed */
    public static final <T> void A00(InterfaceC17170qF<? super T> interfaceC17170qF, Object obj) {
        if (!(obj instanceof C32011g7)) {
            obj.AKw(interfaceC17170qF);
            return;
        }
        C32011g7 c32011g7 = (C32011g7) obj;
        Object c30951e6 = interfaceC17170qF;
        Throwable thA00 = C16830pT.A00(interfaceC17170qF);
        if (thA00 != null) {
            c30951e6 = new C30951e6(thA00, false);
        }
        AbstractC32091gH abstractC32091gH = c32011g7.A03;
        InterfaceC17170qF<T> interfaceC17170qF2 = c32011g7.A02;
        if (A02(interfaceC17170qF2.A6G(), abstractC32091gH)) {
            c32011g7.A00 = c30951e6;
            ((C1g8) c32011g7).A00 = 1;
            A01(c32011g7, interfaceC17170qF2.A6G(), abstractC32091gH);
            return;
        }
        AbstractC32061gE abstractC32061gEA00 = AbstractC32211gT.A00();
        long j = abstractC32061gEA00.A00;
        if (j >= 4294967296L) {
            c32011g7.A00 = c30951e6;
            ((C1g8) c32011g7).A00 = 1;
            abstractC32061gEA00.A09(c32011g7);
            return;
        }
        abstractC32061gEA00.A00 = j + 4294967296L;
        try {
            InterfaceC17130qB interfaceC17130qB = (InterfaceC17130qB) interfaceC17170qF2.A6G().A5E(InterfaceC17130qB.A00);
            if (interfaceC17130qB == null || interfaceC17130qB.isActive()) {
                Object obj2 = c32011g7.A01;
                InterfaceC31911fw interfaceC31911fwA6G = interfaceC17170qF2.A6G();
                Object objA00 = AbstractC32711hK.A00(obj2, interfaceC31911fwA6G);
                C30931e4 c30931e4A02 = objA00 != AbstractC32711hK.A01 ? AbstractC30941e5.A02(objA00, interfaceC17170qF2, interfaceC31911fwA6G) : null;
                try {
                    interfaceC17170qF2.AKw(interfaceC17170qF);
                    if (c30931e4A02 == null || c30931e4A02.A0V()) {
                        AbstractC32711hK.A01(objA00, interfaceC31911fwA6G);
                    }
                } catch (Throwable th) {
                    if (c30931e4A02 == null || c30931e4A02.A0V()) {
                        AbstractC32711hK.A01(objA00, interfaceC31911fwA6G);
                    }
                    throw th;
                }
            } else {
                CancellationException cancellationExceptionA62 = interfaceC17130qB.A62();
                c32011g7.A0E(cancellationExceptionA62);
                C12060fs.A0P(cancellationExceptionA62, 0);
                c32011g7.AKw(new C15940ni(cancellationExceptionA62));
            }
            while (abstractC32061gEA00.A0B()) {
            }
        } finally {
            try {
            } finally {
            }
        }
    }

    public static final void A01(Runnable runnable, InterfaceC31911fw interfaceC31911fw, AbstractC32091gH abstractC32091gH) throws C17040px {
        try {
            abstractC32091gH.A06(runnable, interfaceC31911fw);
        } catch (Throwable th) {
            throw new C17040px(th, interfaceC31911fw, abstractC32091gH);
        }
    }

    public static final boolean A02(InterfaceC31911fw interfaceC31911fw, AbstractC32091gH abstractC32091gH) throws C17040px {
        try {
            return abstractC32091gH.A03(interfaceC31911fw);
        } catch (Throwable th) {
            throw new C17040px(th, interfaceC31911fw, abstractC32091gH);
        }
    }
}
