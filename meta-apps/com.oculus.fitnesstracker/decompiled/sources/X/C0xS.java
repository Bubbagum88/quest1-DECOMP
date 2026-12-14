package X;

import kotlin.jvm.internal.KtLambdaShape0S0000000;
import kotlin.jvm.internal.KtLambdaShape0S0110000;

/* renamed from: X.0xS, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0xS {
    public static final void A01(InterfaceC12550xa interfaceC12550xa, InterfaceC12520xX interfaceC12520xX) {
        if (!(interfaceC12550xa instanceof InterfaceC12580xd) || interfaceC12520xX.A2b(new C0wA()) == null) {
            return;
        }
        InterfaceC12580xd interfaceC12580xd = (InterfaceC12580xd) interfaceC12550xa;
        do {
            interfaceC12580xd = interfaceC12580xd.getCallerFrame();
        } while (interfaceC12580xd != null);
    }

    public static final InterfaceC12520xX A00(InterfaceC12520xX interfaceC12520xX, C0w0 c0w0) {
        InterfaceC12520xX coroutineContext = c0w0.getCoroutineContext();
        boolean A1V = AnonymousClass000.A1V(coroutineContext.A2X(false, new KtLambdaShape0S0000000(3)));
        boolean A1V2 = AnonymousClass000.A1V(interfaceC12520xX.A2X(false, new KtLambdaShape0S0000000(3)));
        if (A1V || A1V2) {
            C0U3 c0u3 = new C0U3();
            c0u3.element = interfaceC12520xX;
            C12340ws c12340ws = C12340ws.A00;
            coroutineContext = (InterfaceC12520xX) coroutineContext.A2X(c12340ws, new KtLambdaShape0S0110000(c0u3, 1, true));
            if (A1V2) {
                c0u3.element = ((InterfaceC12520xX) c0u3.element).A2X(c12340ws, new KtLambdaShape0S0000000(2));
            }
            interfaceC12520xX = (InterfaceC12520xX) c0u3.element;
        }
        InterfaceC12520xX A6e = coroutineContext.A6e(interfaceC12520xX);
        AbstractC12810y6 abstractC12810y6 = C12870yD.A00;
        return (A6e == abstractC12810y6 || A6e.A2b(InterfaceC12560xb.A00) != null) ? A6e : A6e.A6e(abstractC12810y6);
    }
}
