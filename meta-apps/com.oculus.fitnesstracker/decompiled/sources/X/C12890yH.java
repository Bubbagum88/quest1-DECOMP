package X;

import kotlin.jvm.internal.KtLambdaShape0S0000000;

/* renamed from: X.0yH, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12890yH {
    public static final C12940yP A01 = new C12940yP("NO_THREAD_ELEMENTS");
    public static final InterfaceC01550Fe A00 = new KtLambdaShape0S0000000(5);
    public static final InterfaceC01550Fe A02 = new KtLambdaShape0S0000000(6);
    public static final InterfaceC01550Fe A03 = new KtLambdaShape0S0000000(7);

    public static final Object A00(Object obj, InterfaceC12520xX interfaceC12520xX) {
        if (obj == null) {
            obj = InterfaceC12520xX.A00(interfaceC12520xX);
        }
        if (obj == 0) {
            return A01;
        }
        if (obj instanceof Integer) {
            return interfaceC12520xX.A2X(new C12900yI(interfaceC12520xX, AnonymousClass000.A06(obj)), A03);
        }
        throw AnonymousClass000.A0I("updateThreadContext");
    }

    public static final void A01(Object obj, InterfaceC12520xX interfaceC12520xX) {
        if (obj == A01) {
            return;
        }
        if (!(obj instanceof C12900yI)) {
            if (interfaceC12520xX.A2X(null, A02) == null) {
                throw AnonymousClass000.A0I("null cannot be cast to non-null type kotlinx.coroutines.ThreadContextElement<kotlin.Any?>");
            }
            Thread.currentThread().setName((String) obj);
            return;
        }
        C12900yI c12900yI = (C12900yI) obj;
        C0w1[] c0w1Arr = c12900yI.A02;
        int length = c0w1Arr.length - 1;
        if (length < 0) {
            return;
        }
        while (true) {
            int i = length - 1;
            C0U5.A03(c0w1Arr[length]);
            Thread.currentThread().setName((String) c12900yI.A01[length]);
            if (i < 0) {
                return;
            } else {
                length = i;
            }
        }
    }
}
